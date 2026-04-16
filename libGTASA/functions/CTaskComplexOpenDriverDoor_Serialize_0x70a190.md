# Function: `Serialize`

> **Qualified Name:** `CTaskComplexOpenDriverDoor::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a190` |
| **Signature** | `void Serialize(CTaskComplexOpenDriverDoor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexOpenDriverDoor` |
| **Class** | `CTaskComplexOpenDriverDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x70a190` .. `0x70a29f` |

## Function Metadata

**Comment:**

TaskCar.h:386
DWARF DIE: f0b034
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexOpenDriverDoor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70a190
 * Qualified namespace: CTaskComplexOpenDriverDoor
 * Class / struct (namespace): CTaskComplexOpenDriverDoor
 * Signature: void Serialize(CTaskComplexOpenDriverDoor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolVehicleRef @ 0x3259a0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: CTaskComplexOpenDriverDoor * | CTaskComplexOpenDriverDoor
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:386
   DWARF DIE: f0b034
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexOpenDriverDoor * this) */

void __thiscall CTaskComplexOpenDriverDoor::Serialize(CTaskComplexOpenDriverDoor *this)

{
  int iVar1;
  int *piVar2;
  CVehicle *veh;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskComplexEnterCar).super_CTaskComplex.super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar2 = malloc(4);
  *piVar2 = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
  free(piVar2);
  iVar1 = (*(this->super_CTaskComplexEnterCar).super_CTaskComplex.super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x2d2) {
    veh = (this->super_CTaskComplexEnterCar).m_pTargetVehicle;
    if (veh == (CVehicle *)0x0) {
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
      iVar1 = GettPoolVehicleRef(veh);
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
  iVar1 = (*(this->super_CTaskComplexEnterCar).super_CTaskComplex.super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x2d2,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a1a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 1 | `0x70a1a4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70a1a4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70a1a4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70a1a4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70a1a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x70a1a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x70a1ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x70a1ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x70a1c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x70a1c0` | **CBRANCH** | `` | `(ram, 0x70a1c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x70a1c4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x70a1c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x70a1c8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x70a1cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x70a1cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x70a1d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x70a1d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x70a1dc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x70a1dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x70a1e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x70a1e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x70a1e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 23 | `0x70a1e8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70a1e8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70a1e8` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70a1e8` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70a1f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x70a1f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x70a1f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x70a1f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x70a1f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d2, 4)` | Integer equality comparison (==) |
| 32 | `0x70a1fc` | **CBRANCH** | `` | `(ram, 0x70a23c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x70a200` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x70a200` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70a200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70a204` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x70a204` | **CBRANCH** | `` | `(ram, 0x70a264, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x70a208` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x70a208` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x70a214` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x70a214` | **CBRANCH** | `` | `(ram, 0x70a21c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x70a218` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 43 | `0x70a218` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x70a21c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x70a220` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 46 | `0x70a220` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x70a22c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 48 | `0x70a22c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x70a230` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 50 | `0x70a230` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x70a238` | **BRANCH** | `` | `(ram, 0x70a290, 1)` | Unconditional jump to target address |
| 52 | `0x70a23c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 53 | `0x70a23c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x70a23c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70a23c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70a23c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x70a244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x70a244` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x70a248` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x70a248` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x70a260` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x2d2, 4), (register, 0x4000, 4)` | Direct function call |
| 62 | `0x70a260` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x70a260` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x70a260` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 65 | `0x70a268` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x70a268` | **CBRANCH** | `` | `(ram, 0x70a270, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x70a26c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 68 | `0x70a26c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x70a270` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x70a274` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 71 | `0x70a274` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x70a284` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 73 | `0x70a284` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x70a288` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 75 | `0x70a288` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x70a290` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x70a290` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x70a29c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x70a29c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x70a29c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x70a29c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 63 | 657 | 594 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 147 | 169 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 96 | 15 |
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 120 | 437 | 317 |
| piVar2 | (register, 0x4000, 8) | ? | — | 92 | 437 | 345 |
| piVar2 | (register, 0x4000, 8) | ? | — | 131 | 437 | 306 |
| veh | (register, 0x4000, 8) | ? | — | 77 | 81 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexOpenDriverDoor * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | 0x70a290 | CALL@0x70a29c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 31

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70a190 | — |
| block_1 | BlockNode | B1 | 0x70a1c4 | — |
| block_2 | BlockNode | B2 | 0x70a1c8 | — |
| block_3 | BlockNode | B3 | 0x70a23c | — |
| block_4 | BlockNode | B4 | 0x70a200 | — |
| block_5 | BlockNode | B5 | 0x70a264 | — |
| block_6 | BlockNode | B6 | 0x70a26c | — |
| block_7 | BlockNode | B7 | 0x70a270 | — |
| block_8 | BlockNode | B8 | 0x70a208 | — |
| block_9 | BlockNode | B9 | 0x70a218 | — |
| block_10 | BlockNode | B10 | 0x70a21c | — |
| block_11 | BlockNode | B11 | 0x70a290 | — |
| stmt_0 | StmtNode | load | 0x70a1a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70a1a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70a1a4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70a1a4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70a1a4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x70a1a8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70a1a8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x70a1ac | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70a1ac | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x70a1c0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x70a1c0 | 10 |
| expr_21 | ExprNode | None (ram, 0x70a1c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x70a1c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70a1c4 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x70a1c8 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x70a1cc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70a1cc | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | store | 0x70a1d8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x70a1d8 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | call | 0x70a1dc | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x70a1dc | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | call | 0x70a1e4 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70a1e4 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | load | 0x70a1e8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70a1e8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70a1e8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70a1e8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70a1e8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x70a1f0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70a1f0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x70a1f4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70a1f4 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x70a1f8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2d2, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x70a1fc | 32 |
| expr_65 | ExprNode | None (ram, 0x70a23c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x70a200 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70a200 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70a200 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70a204 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x70a204 | 37 |
| expr_75 | ExprNode | None (ram, 0x70a264, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x70a208 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70a208 | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x51, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x70a214 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x70a214 | 41 |
| expr_83 | ExprNode | None (ram, 0x70a21c, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x70a218 | 42 |
| expr_85 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70a218 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x70a21c | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_90 | StmtNode | call | 0x70a220 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70a220 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_94 | StmtNode | store | 0x70a22c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x70a22c | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_98 | StmtNode | call | 0x70a230 | 49 |
| expr_99 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x70a230 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x70a238 | 51 |
| expr_103 | ExprNode | None (ram, 0x70a290, 1) | — | — |
| stmt_104 | StmtNode | load | 0x70a23c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70a23c | 53 |
| expr_107 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70a23c | 54 |
| expr_109 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70a23c | 55 |
| expr_111 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70a23c | 56 |
| expr_113 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x70a244 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70a244 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x70a248 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70a248 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x93, 4) | — | — |
| stmt_122 | StmtNode | call | 0x70a260 | 61 |
| expr_123 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x2d2, 4), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | return | 0x70a260 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70a260 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa9, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x70a260 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x70a268 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x70a268 | 66 |
| expr_133 | ExprNode | None (ram, 0x70a270, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | call | 0x70a26c | 67 |
| expr_135 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x70a26c | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x80, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x70a270 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_140 | StmtNode | call | 0x70a274 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70a274 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x83, 4) | — | — |
| stmt_144 | StmtNode | store | 0x70a284 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x70a284 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x88, 4) | — | — |
| stmt_148 | StmtNode | call | 0x70a288 | 74 |
| expr_149 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x70a288 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x70a290 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70a290 | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_156 | StmtNode | call | 0x70a29c | 78 |
| expr_157 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | return | 0x70a29c | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x70a29c | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x78, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x70a29c | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70a1a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 1 | 0x70a1a4 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x70a1a4 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70a1a4 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70a1a4 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70a1a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x70a1a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x70a1ac | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x70a1ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 9 | 0x70a1c0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x70a1c0 | if ((unique, 0x31500, 1)) goto (ram, 0x70a1c8, 1) |  | (ram, 0x70a1c8, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x70a1c4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x70a1c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x70a1c8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x70a1cc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x70a1cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x70a1d8 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x70a1d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 18 | 0x70a1dc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x70a1dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 20 | 0x70a1e4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x70a1e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 22 | 0x70a1e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 23 | 0x70a1e8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70a1e8 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70a1e8 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70a1e8 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70a1f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x70a1f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x70a1f4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x70a1f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x70a1f8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2d2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d2, 4) | inferred |
| 32 | 0x70a1fc | if ((register, 0x108, 1)) goto (ram, 0x70a23c, 1) |  | (ram, 0x70a23c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x70a200 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x70a200 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x70a200 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (const, 0x18, 8) | inferred |
| 36 | 0x70a204 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x70a204 | if ((unique, 0x31600, 1)) goto (ram, 0x70a264, 1) |  | (ram, 0x70a264, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x70a208 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x70a208 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x51, 4) | inferred |
| 40 | 0x70a214 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x70a214 | if ((unique, 0x31500, 1)) goto (ram, 0x70a21c, 1) |  | (ram, 0x70a21c, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x70a218 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 43 | 0x70a218 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 44 | 0x70a21c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 45 | 0x70a220 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 46 | 0x70a220 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 47 | 0x70a22c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 48 | 0x70a22c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 49 | 0x70a230 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 50 | 0x70a230 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 51 | 0x70a238 | branch((ram, 0x70a290, 1)) |  | (ram, 0x70a290, 1) | inferred |
| 52 | 0x70a23c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 53 | 0x70a23c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x70a23c | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 55 | 0x70a23c | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 56 | 0x70a23c | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x70a244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x70a244 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 59 | 0x70a248 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x70a248 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x93, 4) | inferred |
| 61 | 0x70a260 | (ram, 0x3239c0, 8)((const, 0x2d2, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x2d2, 4), (register, 0x4000, 4) | inferred |
| 62 | 0x70a260 | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x70a260 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa9, 4) | inferred |
| 64 | 0x70a260 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 65 | 0x70a268 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 66 | 0x70a268 | if ((unique, 0x31500, 1)) goto (ram, 0x70a270, 1) |  | (ram, 0x70a270, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x70a26c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 68 | 0x70a26c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x80, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x80, 4) | inferred |
| 69 | 0x70a270 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 70 | 0x70a274 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 71 | 0x70a274 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x83, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x83, 4) | inferred |
| 72 | 0x70a284 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 73 | 0x70a284 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x88, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x88, 4) | inferred |
| 74 | 0x70a288 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 75 | 0x70a288 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8a, 4) | inferred |
| 76 | 0x70a290 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x70a290 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 78 | 0x70a29c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x70a29c | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x70a29c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x78, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x78, 4) | inferred |
| 81 | 0x70a29c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x70a190\n0x70a1c0"]
    BB1["Block 1\n0x70a1c4\n0x70a1c4"]
    BB2["Block 2\n0x70a1c8\n0x70a1fc"]
    BB3["Block 3\n0x70a23c\n0x70a260"]
    BB4["Block 4\n0x70a200\n0x70a204"]
    BB5["Block 5\n0x70a264\n0x70a268"]
    BB6["Block 6\n0x70a26c\n0x70a26c"]
    BB7["Block 7\n0x70a270\n0x70a28c"]
    BB8["Block 8\n0x70a208\n0x70a214"]
    BB9["Block 9\n0x70a218\n0x70a218"]
    BB10["Block 10\n0x70a21c\n0x70a238"]
    BB11["Block 11\n0x70a290\n0x70a29c"]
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
| 0 | 0x70a190 | 0x70a1c0 | 0 | 2 |
| 1 | 0x70a1c4 | 0x70a1c4 | 1 | 1 |
| 2 | 0x70a1c8 | 0x70a1fc | 2 | 2 |
| 3 | 0x70a23c | 0x70a260 | 1 | 0 |
| 4 | 0x70a200 | 0x70a204 | 1 | 2 |
| 5 | 0x70a264 | 0x70a268 | 1 | 2 |
| 6 | 0x70a26c | 0x70a26c | 1 | 1 |
| 7 | 0x70a270 | 0x70a28c | 2 | 1 |
| 8 | 0x70a208 | 0x70a214 | 1 | 2 |
| 9 | 0x70a218 | 0x70a218 | 1 | 1 |
| 10 | 0x70a21c | 0x70a238 | 2 | 1 |
| 11 | 0x70a290 | 0x70a29c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x70a190\n0x70a1c3"]
    BB1["Block 1\n0x70a1c4\n0x70a1c7"]
    BB2["Block 2\n0x70a1c8\n0x70a1ff"]
    BB3["Block 3\n0x70a200\n0x70a207"]
    BB4["Block 4\n0x70a208\n0x70a217"]
    BB5["Block 5\n0x70a218\n0x70a21b"]
    BB6["Block 6\n0x70a21c\n0x70a23b"]
    BB7["Block 7\n0x70a23c\n0x70a263"]
    BB8["Block 8\n0x70a264\n0x70a26b"]
    BB9["Block 9\n0x70a26c\n0x70a26f"]
    BB10["Block 10\n0x70a270\n0x70a28f"]
    BB11["Block 11\n0x70a290\n0x70a29f"]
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
| 0 | 0x70a190 | 0x70a1c3 | 13 |
| 1 | 0x70a1c4 | 0x70a1c7 | 1 |
| 2 | 0x70a1c8 | 0x70a1ff | 14 |
| 3 | 0x70a200 | 0x70a207 | 2 |
| 4 | 0x70a208 | 0x70a217 | 4 |
| 5 | 0x70a218 | 0x70a21b | 1 |
| 6 | 0x70a21c | 0x70a23b | 8 |
| 7 | 0x70a23c | 0x70a263 | 10 |
| 8 | 0x70a264 | 0x70a26b | 2 |
| 9 | 0x70a26c | 0x70a26f | 1 |
| 10 | 0x70a270 | 0x70a28f | 8 |
| 11 | 0x70a290 | 0x70a29f | 4 |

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
| parameter | this | CTaskComplexOpenDriverDoor * |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70a1ac` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x70a1c4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70a1cc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70a1dc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70a1e4` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70a1f4` | Yes | No |  |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x70a208` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x70a218` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70a220` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70a230` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70a248` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x70a260` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x70a26c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70a274` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70a288` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70a29c` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880c30` | — | — | INDIRECTION | No | Yes |
| `0x8f2aa0` | — | — | DATA | No | Yes |
| `0x935fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexOpenDriverDoor::Serialize | CTaskComplexOpenDriverDoor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexOpenDriverDoor`

```mermaid
classDiagram
    class CTaskComplexOpenDriverDoor {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CTaskComplexOpenDriverDoor()
        CTaskComplexOpenDriverDoor()
        virtual ~CTaskComplexOpenDriverDoor()
        virtual Clone()
        virtual GetTaskType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935f68`
