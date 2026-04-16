# Function: `Clone`

> **Qualified Name:** `CTaskComplexLeaveCar::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70b02c` |
| **Signature** | `CTask * Clone(CTaskComplexLeaveCar * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x70b02c` .. `0x70b0c7` |

## Function Metadata

**Comment:**

TaskCar.h:841
DWARF DIE: f0bda1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexLeaveCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70b02c
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: CTask * Clone(CTaskComplexLeaveCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:841
   DWARF DIE: f0bda1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexLeaveCar * this) */

CTask * __thiscall CTaskComplexLeaveCar::Clone(CTaskComplexLeaveCar *this)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x50);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTargetDoor;
  iVar2 = this->m_iDelayTime;
  uVar3 = *(undefined2 *)&this->m_bSensibleLeaveCar;
                    /* Begin: inline void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle
                       * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar,
                       bool bForceGetOut) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCar_009363c8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
  *(int *)((long)&this_00[1].super_CTask.m_pParent + 4) = iVar2;
  *(undefined2 *)&this_00[1].m_pSubTask = uVar3;
  *(undefined1 *)((long)&this_00[1].m_pSubTask + 2) = 0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
  *(undefined8 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0x408000000000000f;
  *(undefined4 *)((long)&this_00[2].m_pSubTask + 4) = 0x3f800000;
  *(undefined1 *)&this_00[3].super_CTask._vptr_CTask = 0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70b048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x70b04c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70b04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70b050` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x70b050` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x70b050` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70b050` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70b054` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 8 | `0x70b054` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70b054` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 10 | `0x70b05c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x70b074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x10000174, 8)` | Store value to memory address |
| 12 | `0x70b074` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9363c8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70b074` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70b074` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70b074` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 16 | `0x70b080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x1000017c, 8)` | Store value to memory address |
| 17 | `0x70b080` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x70b080` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70b080` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70b080` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 21 | `0x70b084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 22 | `0x70b084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 23 | `0x70b084` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x70b084` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70b084` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x70b084` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70b084` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70b084` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70b084` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x4, 8)` | Integer addition |
| 30 | `0x70b084` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 31 | `0x70b084` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 32 | `0x70b084` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 33 | `0x70b088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 34 | `0x70b088` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x70b088` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70b088` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 37 | `0x70b08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x70b08c` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x70b08c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70b08c` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x2, 8)` | Integer addition |
| 41 | `0x70b08c` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 42 | `0x70b08c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 43 | `0x70b090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x70b090` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x70b090` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70b090` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70b094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 2)` | Store value to memory address |
| 48 | `0x70b094` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x70b094` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x70b094` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70b094` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 52 | `0x70b098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x408000000000000f, 8)` | Store value to memory address |
| 53 | `0x70b098` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x70b098` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70b098` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70b098` | **INT_ADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x4, 8)` | Integer addition |
| 57 | `0x70b098` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 58 | `0x70b098` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 59 | `0x70b09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 60 | `0x70b09c` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x70b09c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x70b09c` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x70b09c` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 64 | `0x70b09c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 65 | `0x70b0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x70b0a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x70b0a0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x70b0a0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x70b0a0` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 70 | `0x70b0a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x70b0a4` | **CBRANCH** | `` | `(ram, 0x70b0b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x70b0ac` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001e4, 8), (unique, 0x100001ec, 8)` | Direct function call |
| 73 | `0x70b0ac` | **CAST** | `(unique, 0x100001e4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 74 | `0x70b0ac` | **CAST** | `(unique, 0x100001ec, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x70b0b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 76 | `0x70b0c4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001f4, 8)` | Return from current function |
| 77 | `0x70b0c4` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 216 | 219 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 245 | 214 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 43 | 78 | 35 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 38 | 75 | 37 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 35 | 73 | 38 |
| this_01 | (register, 0x40a0, 8) | ? | — | 33 | 272 | 239 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCar * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 28

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70b02c | — |
| block_1 | BlockNode | B1 | 0x70b0a8 | — |
| block_2 | BlockNode | B2 | 0x70b0b0 | — |
| stmt_0 | StmtNode | call | 0x70b048 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70b04c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70b04c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x70b050 | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x70b050 | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70b050 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70b050 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | load | 0x70b054 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70b054 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70b054 | 9 |
| expr_19 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | call | 0x70b05c | 10 |
| expr_21 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x70b074 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x10000174, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70b074 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9363c8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70b074 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70b074 | 14 |
| expr_29 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70b074 | 15 |
| expr_31 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x70b080 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70b080 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70b080 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70b080 | 19 |
| expr_39 | ExprNode | (unique, 0x10000124, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70b080 | 20 |
| expr_41 | ExprNode | (unique, 0x1000017c, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x70b084 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x47c00, 4) | — | — |
| stmt_44 | StmtNode | store | 0x70b084 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x70b084 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70b084 | 24 |
| expr_49 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70b084 | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70b084 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70b084 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70b084 | 28 |
| expr_57 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70b084 | 29 |
| expr_59 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70b084 | 30 |
| expr_61 | ExprNode | (unique, 0x10000184, 8) (unique, 0xef00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70b084 | 31 |
| expr_63 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000134, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70b084 | 32 |
| expr_65 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000194, 8) | — | — |
| stmt_66 | StmtNode | store | 0x70b088 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x4a500, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x70b088 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70b088 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008c, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70b088 | 36 |
| expr_73 | ExprNode | (unique, 0x1000019c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | store | 0x70b08c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x70b08c | 38 |
| expr_77 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70b08c | 39 |
| expr_79 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70b08c | 40 |
| expr_81 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70b08c | 41 |
| expr_83 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70b08c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_86 | StmtNode | store | 0x70b090 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70b090 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70b090 | 45 |
| expr_91 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70b090 | 46 |
| expr_93 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x70b094 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x70b094 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70b094 | 49 |
| expr_99 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70b094 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70b094 | 51 |
| expr_103 | ExprNode | (unique, 0x100001b4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | store | 0x70b098 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x408000000000000f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70b098 | 53 |
| expr_107 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70b098 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70b098 | 55 |
| expr_111 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70b098 | 56 |
| expr_113 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70b098 | 57 |
| expr_115 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000154, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70b098 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x70b09c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x70b09c | 60 |
| expr_121 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70b09c | 61 |
| expr_123 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70b09c | 62 |
| expr_125 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70b09c | 63 |
| expr_127 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70b09c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x70b0a0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x70b0a0 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70b0a0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000114, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x70b0a0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70b0a0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000164, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70b0a4 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x70b0a4 | 71 |
| expr_143 | ExprNode | None (ram, 0x70b0b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | call | 0x70b0ac | 72 |
| expr_145 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001e4, 8), (unique, 0x100001ec, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70b0ac | 73 |
| expr_147 | ExprNode | (unique, 0x100001e4, 8) (register, 0x40a0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70b0ac | 74 |
| expr_149 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70b0b0 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | return | 0x70b0c4 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (unique, 0x100001f4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70b0c4 | 77 |
| expr_155 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70b048 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x70b04c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70b04c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x70b050 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x70b050 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x70b050 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x70b050 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x70b054 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 8 | 0x70b054 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x70b054 | (unique, 0x1000016c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000016c, 8) | (unique, 0xbe00, 8) | inferred |
| 10 | 0x70b05c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x70b074 | *((unique, 0x1000011c, 8)) = (unique, 0x10000174, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x10000174, 8) | exact |
| 12 | 0x70b074 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9363c8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9363c8, 8) | inferred |
| 13 | 0x70b074 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70b074 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x70b074 | (unique, 0x10000174, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000001c, 8) | inferred |
| 16 | 0x70b080 | *((unique, 0x10000124, 8)) = (unique, 0x1000017c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x1000017c, 8) | exact |
| 17 | 0x70b080 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x70b080 | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70b080 | (unique, 0x10000124, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 20 | 0x70b080 | (unique, 0x1000017c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000017c, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x70b084 | *((unique, 0x10000184, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x47c00, 4) | exact |
| 22 | 0x70b084 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 23 | 0x70b084 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x70b084 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70b084 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x70b084 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70b084 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 28 | 0x70b084 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 29 | 0x70b084 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (const, 0x4, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x4, 8) | exact |
| 30 | 0x70b084 | (unique, 0x10000184, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000184, 8) | (unique, 0xef00, 8) | inferred |
| 31 | 0x70b084 | (unique, 0x1000018c, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000134, 8) | inferred |
| 32 | 0x70b084 | (unique, 0x73e00, 8) = cast((unique, 0x10000194, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000194, 8) | inferred |
| 33 | 0x70b088 | *((unique, 0x1000019c, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x4a500, 2) | exact |
| 34 | 0x70b088 | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x70b088 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008c, 8), (const, 0x10, 8) | inferred |
| 36 | 0x70b088 | (unique, 0x1000019c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000019c, 8) | (unique, 0xbe00, 8) | inferred |
| 37 | 0x70b08c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 38 | 0x70b08c | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 39 | 0x70b08c | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x10, 8) | inferred |
| 40 | 0x70b08c | (unique, 0x100001ac, 8) = (unique, 0x100001a4, 8) + (const, 0x2, 8) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x2, 8) | exact |
| 41 | 0x70b08c | (unique, 0x100001a4, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000a4, 8) | inferred |
| 42 | 0x70b08c | (unique, 0xbc00, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ac, 8) | inferred |
| 43 | 0x70b090 | *((unique, 0x10000144, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 8) | exact |
| 44 | 0x70b090 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 45 | 0x70b090 | (unique, 0x100000bc, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 46 | 0x70b090 | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 47 | 0x70b094 | *((unique, 0x100001b4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 2) | exact |
| 48 | 0x70b094 | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 49 | 0x70b094 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 50 | 0x70b094 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 51 | 0x70b094 | (unique, 0x100001b4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001b4, 8) | (unique, 0xbe00, 8) | inferred |
| 52 | 0x70b098 | *((unique, 0xcb00, 8)) = (const, 0x408000000000000f, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x408000000000000f, 8) | exact |
| 53 | 0x70b098 | (unique, 0x100000dc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 54 | 0x70b098 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 55 | 0x70b098 | (unique, 0x10000154, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 56 | 0x70b098 | (unique, 0x100001c4, 8) = (unique, 0x100001bc, 8) + (const, 0x4, 8) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x4, 8) | exact |
| 57 | 0x70b098 | (unique, 0x100001bc, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000154, 8) | inferred |
| 58 | 0x70b098 | (unique, 0xcb00, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001c4, 8) | inferred |
| 59 | 0x70b09c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 60 | 0x70b09c | (unique, 0x100000f4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 61 | 0x70b09c | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x10, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x10, 8) | inferred |
| 62 | 0x70b09c | (unique, 0x100001d4, 8) = (unique, 0x100001cc, 8) + (const, 0x4, 8) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (const, 0x4, 8) | exact |
| 63 | 0x70b09c | (unique, 0x100001cc, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000fc, 8) | inferred |
| 64 | 0x70b09c | (unique, 0xc000, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d4, 8) | inferred |
| 65 | 0x70b0a0 | *((unique, 0x100001dc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 1) | exact |
| 66 | 0x70b0a0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 67 | 0x70b0a0 | (unique, 0x10000114, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x70b0a0 | (unique, 0x10000164, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 69 | 0x70b0a0 | (unique, 0x100001dc, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000164, 8) | inferred |
| 70 | 0x70b0a4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x70b0a4 | if ((unique, 0x31600, 1)) goto (ram, 0x70b0b0, 1) |  | (ram, 0x70b0b0, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x70b0ac | (ram, 0x325aa0, 8)((unique, 0x100001e4, 8), (unique, 0x100001ec, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001e4, 8), (unique, 0x100001ec, 8) | inferred |
| 73 | 0x70b0ac | (unique, 0x100001e4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001e4, 8) | (register, 0x40a0, 8) | inferred |
| 74 | 0x70b0ac | (unique, 0x100001ec, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ec, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x70b0b0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x70b0c4 | return (unique, 0x100001f4, 8) |  | (const, 0x0, 8), (unique, 0x100001f4, 8) | inferred |
| 77 | 0x70b0c4 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x70b02c\n0x70b0a4"]
    BB1["Block 1\n0x70b0a8\n0x70b0ac"]
    BB2["Block 2\n0x70b0b0\n0x70b0c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70b02c | 0x70b0a4 | 0 | 2 |
| 1 | 0x70b0a8 | 0x70b0ac | 1 | 1 |
| 2 | 0x70b0b0 | 0x70b0c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70b02c\n0x70b0a7"]
    BB1["Block 1\n0x70b0a8\n0x70b0af"]
    BB2["Block 2\n0x70b0b0\n0x70b0c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70b02c | 0x70b0a7 | 31 |
| 1 | 0x70b0a8 | 0x70b0af | 2 |
| 2 | 0x70b0b0 | 0x70b0c7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001dc, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001f4 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x70b048` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70b05c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70b0ac` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880cf8` | — | — | INDIRECTION | No | Yes |
| `0x8f2de8` | — | — | DATA | No | Yes |
| `0x9363d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexLeaveCar::Clone | CTaskComplexLeaveCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCar`

```mermaid
classDiagram
    class CTaskComplexLeaveCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9363b8`
