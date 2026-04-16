# Function: `CTaskComplexGotoDoorAndOpen`

> **Qualified Name:** `CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73cc1c` |
| **Signature** | `void CTaskComplexGotoDoorAndOpen(CTaskComplexGotoDoorAndOpen * this, CObject * pDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGotoDoorAndOpen` |
| **Class** | `CTaskComplexGotoDoorAndOpen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x73cc1c` .. `0x73cc83` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6506
DWARF DIE: fcadeb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGotoDoorAndOpen(CTaskComplexGotoDoorAndOpen * this, CObject * pDoor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73cc1c
 * Qualified namespace: CTaskComplexGotoDoorAndOpen
 * Class / struct (namespace): CTaskComplexGotoDoorAndOpen
 * Signature: void CTaskComplexGotoDoorAndOpen(CTaskComplexGotoDoorAndOpen * this, CObject * pDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexGotoDoorAndOpen * | CTaskComplexGotoDoorAndOpen
 * TYPE: byte | byte
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* TaskGoTo.cpp:6506
   DWARF DIE: fcadeb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexGotoDoorAndOpen(CTaskComplexGotoDoorAndOpen * this,
   CObject * pDoor) */

void __thiscall
CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen
          (CTaskComplexGotoDoorAndOpen *this,CObject *pDoor)

{
  byte bVar1;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGotoDoorAndOpen_00939720;
  this->m_pDoor = pDoor;
  bVar1 = this->field_0x44;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  this->field_0x44 = bVar1 & 0xf0 | 1;
  if (pDoor != (CObject *)0x0) {
    CEntity::RegisterReference((CEntity *)pDoor,(CEntity **)&this->m_pDoor);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73cc30` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000ab, 8)` | Direct function call |
| 1 | `0x73cc30` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x73cc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x100000b3, 8)` | Store value to memory address |
| 3 | `0x73cc44` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x939720, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73cc44` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73cc44` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73cc44` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73cc44` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x73cc48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x73cc48` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73cc4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x73cc4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73cc50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x73cc50` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73cc50` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73cc50` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73cc50` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73cc50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x73cc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x73cc54` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73cc54` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73cc54` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73cc54` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73cc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x73cc58` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 25 | `0x73cc5c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 26 | `0x73cc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 27 | `0x73cc60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73cc64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x73cc64` | **CBRANCH** | `` | `(ram, 0x73cc78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x73cc74` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000bb, 8), (unique, 0x100000c3, 8)` | Direct function call |
| 31 | `0x73cc74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x73cc74` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x73cc74` | **CAST** | `(unique, 0x100000c3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x73cc80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 135 | 155 | 20 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 40 | 116 | 76 |
| pDoor | (register, 0x4008, 8) | ? | — | 38 | 157 | 119 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGotoDoorAndOpen * | 1 |
| pDoor | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 14

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73cc1c | — |
| block_1 | BlockNode | B1 | 0x73cc78 | — |
| block_2 | BlockNode | B2 | 0x73cc68 | — |
| stmt_0 | StmtNode | call | 0x73cc30 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73cc30 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x73cc44 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73cc44 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x939720, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73cc44 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73cc44 | 5 |
| expr_11 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73cc44 | 6 |
| expr_13 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73cc44 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x73cc48 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73cc48 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x73cc4c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73cc4c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_24 | StmtNode | store | 0x73cc50 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x73cc50 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73cc50 | 14 |
| expr_29 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73cc50 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73cc50 | 16 |
| expr_33 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x9, 8) | — | — |
| stmt_34 | StmtNode | store | 0x73cc50 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | store | 0x73cc54 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x73cc54 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73cc54 | 20 |
| expr_41 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73cc54 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73cc54 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x73cc54 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x73cc58 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x73cc5c | 25 |
| expr_51 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | store | 0x73cc60 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x73cc60 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73cc64 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x73cc64 | 29 |
| expr_59 | ExprNode | None (ram, 0x73cc78, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x73cc74 | 30 |
| expr_61 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000bb, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_62 | StmtNode | return | 0x73cc74 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73cc74 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73cc74 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | return | 0x73cc80 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73cc30 | (ram, 0x329ba0, 8)((unique, 0x100000ab, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000ab, 8) | inferred |
| 1 | 0x73cc30 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x73cc44 | *((unique, 0x10000063, 8)) = (unique, 0x100000b3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x100000b3, 8) | exact |
| 3 | 0x73cc44 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x939720, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x939720, 8) | inferred |
| 4 | 0x73cc44 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73cc44 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73cc44 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73cc44 | (unique, 0x100000b3, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x73cc48 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x73cc48 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x73cc4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x73cc4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 12 | 0x73cc50 | *((unique, 0x10000073, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | exact |
| 13 | 0x73cc50 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x73cc50 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 15 | 0x73cc50 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 16 | 0x73cc50 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x9, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x9, 8) | inferred |
| 17 | 0x73cc50 | *((unique, 0x10000083, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1) | exact |
| 18 | 0x73cc54 | *((unique, 0x10000093, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4) | exact |
| 19 | 0x73cc54 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 20 | 0x73cc54 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73cc54 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 22 | 0x73cc54 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x4, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x4, 8) | inferred |
| 23 | 0x73cc54 | *((unique, 0x100000a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4) | exact |
| 24 | 0x73cc58 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 25 | 0x73cc5c | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 26 | 0x73cc60 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 27 | 0x73cc60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 28 | 0x73cc64 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73cc64 | if ((unique, 0x31600, 1)) goto (ram, 0x73cc78, 1) |  | (ram, 0x73cc78, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x73cc74 | (ram, 0x325aa0, 8)((unique, 0x100000bb, 8), (unique, 0x100000c3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000bb, 8), (unique, 0x100000c3, 8) | inferred |
| 31 | 0x73cc74 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x73cc74 | (unique, 0x100000bb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bb, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x73cc74 | (unique, 0x100000c3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c3, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x73cc80 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x73cc1c\n0x73cc64"]
    BB1["Block 1\n0x73cc78\n0x73cc80"]
    BB2["Block 2\n0x73cc68\n0x73cc74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73cc1c | 0x73cc64 | 0 | 2 |
| 1 | 0x73cc78 | 0x73cc80 | 1 | 0 |
| 2 | 0x73cc68 | 0x73cc74 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x73cc1c\n0x73cc67"]
    BB1["Block 1\n0x73cc68\n0x73cc77"]
    BB2["Block 2\n0x73cc78\n0x73cc83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73cc1c | 0x73cc67 | 19 |
| 1 | 0x73cc68 | 0x73cc77 | 4 |
| 2 | 0x73cc78 | 0x73cc83 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGotoDoorAndOpen * |
| parameter | pDoor | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGotoDoorAndOpen["CTaskComplexGotoDoorAndOpen"]
    CTaskComplexGotoDoorAndOpen_caller["CTaskComplexGotoDoorAndOpen"]
    CTaskComplexGotoDoorAndOpen_caller --> CTaskComplexGotoDoorAndOpen
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGotoDoorAndOpen -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexGotoDoorAndOpen -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGotoDoorAndOpen` | `CTaskComplexGotoDoorAndOpen` | `0x3268f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73cc30` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73cc74` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944528` | — | — | DATA | No | Yes |
| `0x3268fc` | CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen | CTaskComplexGotoDoorAndOpen | COMPUTED_CALL | Yes | Yes |
| `0x882da0` | — | — | INDIRECTION | No | Yes |
| `0x8fb510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen | CTaskComplexGotoDoorAndOpen | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGotoDoorAndOpen`

```mermaid
classDiagram
    class CTaskComplexGotoDoorAndOpen {
        CTaskComplex super_CTaskComplex
        CObject * m_pDoor
        CVector m_target1
        CVector m_target2
        CTaskTimer m_timer
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        virtual ~CTaskComplexGotoDoorAndOpen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939710`
