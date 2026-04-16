# Function: `CTaskComplexGotoDoorAndOpen`

> **Qualified Name:** `CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73cc84` |
| **Signature** | `void CTaskComplexGotoDoorAndOpen(CTaskComplexGotoDoorAndOpen * this, CVector * target1, CVector * target2)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGotoDoorAndOpen` |
| **Class** | `CTaskComplexGotoDoorAndOpen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x73cc84` .. `0x73ccff` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6519
DWARF DIE: fcae29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGotoDoorAndOpen(CTaskComplexGotoDoorAndOpen * this, CVector * target1, CVector * target2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73cc84
 * Qualified namespace: CTaskComplexGotoDoorAndOpen
 * Class / struct (namespace): CTaskComplexGotoDoorAndOpen
 * Signature: void CTaskComplexGotoDoorAndOpen(CTaskComplexGotoDoorAndOpen * this, CVector * target1, CVector * target2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexGotoDoorAndOpen * | CTaskComplexGotoDoorAndOpen
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* TaskGoTo.cpp:6519
   DWARF DIE: fcae29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexGotoDoorAndOpen(CTaskComplexGotoDoorAndOpen * this,
   CVector * target1, CVector * target2) */

void __thiscall
CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen
          (CTaskComplexGotoDoorAndOpen *this,CVector *target1,CVector *target2)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_pDoor = (CObject *)0x0;
  bVar1 = this->field_0x44;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGotoDoorAndOpen_00939720;
  (this->m_target1).super_RwV3d.z = (target1->super_RwV3d).z;
  RVar2 = (target1->super_RwV3d).y;
  (this->m_target1).super_RwV3d.x = (target1->super_RwV3d).x;
  (this->m_target1).super_RwV3d.y = RVar2;
  (this->m_target2).super_RwV3d.z = (target2->super_RwV3d).z;
  RVar2 = (target2->super_RwV3d).x;
  RVar3 = (target2->super_RwV3d).y;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->m_target2).super_RwV3d.x = RVar2;
  (this->m_target2).super_RwV3d.y = RVar3;
  this->field_0x44 = bVar1 & 0xf4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73cca0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000201, 8)` | Direct function call |
| 1 | `0x73cca0` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x73ccac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x73ccac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73ccb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x73ccb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73ccb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x10000209, 8)` | Store value to memory address |
| 7 | `0x73ccb8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x939720, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73ccb8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73ccb8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73ccb8` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73ccb8` | **CAST** | `(unique, 0x10000209, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 12 | `0x73ccbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x73ccbc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73ccbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73ccc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x73ccc0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73ccc0` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73ccc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73ccc4` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73ccc4` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73ccc4` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73ccc4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73ccc4` | **LOAD** | `(unique, 0x10000131, 4)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 24 | `0x73ccc4` | **LOAD** | `(unique, 0x10000135, 4)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 25 | `0x73ccc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x10000131, 4)` | Store value to memory address |
| 26 | `0x73ccc8` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73ccc8` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73ccc8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73ccc8` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73ccc8` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73ccc8` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73ccc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x10000135, 4)` | Store value to memory address |
| 33 | `0x73cccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x73cccc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73cccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73ccd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x73ccd0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73ccd0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73ccd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73ccd4` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73ccd4` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73ccd4` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73ccd4` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73ccd4` | **LOAD** | `(unique, 0x100001c9, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 45 | `0x73ccd4` | **LOAD** | `(unique, 0x100001cd, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 46 | `0x73ccdc` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf4, 1)` | Bitwise AND |
| 47 | `0x73cce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x73cce0` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73cce0` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73cce0` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73cce0` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73cce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x73cce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x73cce4` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73cce4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73cce4` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73cce4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73cce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x73cce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x100001c9, 4)` | Store value to memory address |
| 60 | `0x73cce8` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73cce8` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73cce8` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73cce8` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73cce8` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73cce8` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73cce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (unique, 0x100001cd, 4)` | Store value to memory address |
| 67 | `0x73ccec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 68 | `0x73ccec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73ccfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 131 | 199 | 68 |
| RVar2 | (unique, 0x10000135, 4) | ? | — | 168 | 175 | 7 |
| RVar2 | (unique, 0x100001c9, 4) | ? | — | 73 | 190 | 117 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 34 | 116 | 82 |
| RVar3 | (unique, 0x100001cd, 4) | ? | — | 191 | 198 | 7 |
| target1 | (register, 0x4008, 8) | ? | — | 134 | 165 | 31 |
| target2 | (register, 0x4010, 8) | ? | — | 141 | 188 | 47 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGotoDoorAndOpen * | 1 |
| target1 | CVector * | 1 |
| target2 | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 29

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73cc84 | — |
| stmt_0 | StmtNode | call | 0x73cca0 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000201, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73cca0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x73ccac | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73ccac | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73ccb0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73ccb0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_12 | StmtNode | store | 0x73ccb8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x10000209, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73ccb8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x939720, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73ccb8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73ccb8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73ccb8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73ccb8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000009, 8) | — | — |
| stmt_24 | StmtNode | load | 0x73ccbc | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73ccbc | 13 |
| expr_27 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73ccbc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x73ccc0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73ccc0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73ccc0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73ccc0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c9, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73ccc4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000111, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73ccc4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73ccc4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73ccc4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x73ccc4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000131, 4) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_48 | StmtNode | load | 0x73ccc4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000135, 4) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_50 | StmtNode | store | 0x73ccc8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x10000131, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x73ccc8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73ccc8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73ccc8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73ccc8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73ccc8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73ccc8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x73ccc8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x10000135, 4) | — | — |
| stmt_66 | StmtNode | load | 0x73cccc | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73cccc | 34 |
| expr_69 | ExprNode | (unique, 0x10000061, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73cccc | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x73ccd0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x73ccd0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73ccd0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73ccd0 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e1, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73ccd4 | 40 |
| expr_81 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73ccd4 | 41 |
| expr_83 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73ccd4 | 42 |
| expr_85 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73ccd4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x73ccd4 | 44 |
| expr_89 | ExprNode | (unique, 0x100001c9, 4) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_90 | StmtNode | load | 0x73ccd4 | 45 |
| expr_91 | ExprNode | (unique, 0x100001cd, 4) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73ccdc | 46 |
| expr_93 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf4, 1) | — | — |
| stmt_94 | StmtNode | store | 0x73cce0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x73cce0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73cce0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73cce0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73cce0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (const, 0x9, 8) | — | — |
| stmt_104 | StmtNode | store | 0x73cce0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x73cce4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x73cce4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73cce4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73cce4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73cce4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | store | 0x73cce4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | store | 0x73cce8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x100001c9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x73cce8 | 60 |
| expr_121 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73cce8 | 61 |
| expr_123 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73cce8 | 62 |
| expr_125 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73cce8 | 63 |
| expr_127 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73cce8 | 64 |
| expr_129 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73cce8 | 65 |
| expr_131 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | store | 0x73cce8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (unique, 0x100001cd, 4) | — | — |
| stmt_134 | StmtNode | store | 0x73ccec | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x73ccec | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_138 | StmtNode | return | 0x73ccfc | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73cca0 | (ram, 0x329ba0, 8)((unique, 0x10000201, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000201, 8) | inferred |
| 1 | 0x73cca0 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x73ccac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x73ccac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x73ccb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x73ccb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 6 | 0x73ccb8 | *((unique, 0x100000f9, 8)) = (unique, 0x10000209, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x10000209, 8) | exact |
| 7 | 0x73ccb8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x939720, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x939720, 8) | inferred |
| 8 | 0x73ccb8 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73ccb8 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73ccb8 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73ccb8 | (unique, 0x10000209, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000009, 8) | inferred |
| 12 | 0x73ccbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x73ccbc | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73ccbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8), (const, 0x8, 8) | inferred |
| 15 | 0x73ccc0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x73ccc0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x73ccc0 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73ccc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c9, 8), (const, 0x8, 8) | inferred |
| 19 | 0x73ccc4 | (unique, 0x10000111, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73ccc4 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73ccc4 | (unique, 0x10000121, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73ccc4 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x4, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x4, 8) | inferred |
| 23 | 0x73ccc4 | (unique, 0x10000131, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000131, 4) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 24 | 0x73ccc4 | (unique, 0x10000135, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000135, 4) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 25 | 0x73ccc8 | *((unique, 0x10000149, 8)) = (unique, 0x10000131, 4) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x10000131, 4) | exact |
| 26 | 0x73ccc8 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x73ccc8 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 28 | 0x73ccc8 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73ccc8 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x73ccc8 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 31 | 0x73ccc8 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 32 | 0x73ccc8 | *((unique, 0x10000161, 8)) = (unique, 0x10000135, 4) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x10000135, 4) | exact |
| 33 | 0x73cccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x73cccc | (unique, 0x10000061, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73cccc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 36 | 0x73ccd0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x73ccd0 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x73ccd0 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 39 | 0x73ccd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e1, 8), (const, 0x8, 8) | inferred |
| 40 | 0x73ccd4 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 41 | 0x73ccd4 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 42 | 0x73ccd4 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 43 | 0x73ccd4 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x4, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x4, 8) | inferred |
| 44 | 0x73ccd4 | (unique, 0x100001c9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001c9, 4) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 45 | 0x73ccd4 | (unique, 0x100001cd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001cd, 4) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 46 | 0x73ccdc | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf4, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf4, 1) | inferred |
| 47 | 0x73cce0 | *((unique, 0x10000171, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 1) | exact |
| 48 | 0x73cce0 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 49 | 0x73cce0 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x8, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x8, 8) | inferred |
| 50 | 0x73cce0 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 51 | 0x73cce0 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x9, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (const, 0x9, 8) | inferred |
| 52 | 0x73cce0 | *((unique, 0x10000181, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (const, 0x0, 1) | exact |
| 53 | 0x73cce4 | *((unique, 0x10000191, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (const, 0x0, 4) | exact |
| 54 | 0x73cce4 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 55 | 0x73cce4 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73cce4 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 57 | 0x73cce4 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x4, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0x4, 8) | inferred |
| 58 | 0x73cce4 | *((unique, 0x100001a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4) | exact |
| 59 | 0x73cce8 | *((unique, 0x100001e1, 8)) = (unique, 0x100001c9, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x100001c9, 4) | exact |
| 60 | 0x73cce8 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 61 | 0x73cce8 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 62 | 0x73cce8 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 63 | 0x73cce8 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 64 | 0x73cce8 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 65 | 0x73cce8 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x4, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x4, 8) | inferred |
| 66 | 0x73cce8 | *((unique, 0x100001f9, 8)) = (unique, 0x100001cd, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (unique, 0x100001cd, 4) | exact |
| 67 | 0x73ccec | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 68 | 0x73ccec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 69 | 0x73ccfc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73cc84\n0x73ccfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73cc84 | 0x73ccfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73cc84\n0x73ccff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73cc84 | 0x73ccff | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGotoDoorAndOpen * |
| parameter | target1 | CVector * |
| parameter | target2 | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000171, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (unique, 0x100001a1, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGotoDoorAndOpen["CTaskComplexGotoDoorAndOpen"]
    CTaskComplexGotoDoorAndOpen_caller["CTaskComplexGotoDoorAndOpen"]
    CTaskComplexGotoDoorAndOpen_caller --> CTaskComplexGotoDoorAndOpen
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGotoDoorAndOpen -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGotoDoorAndOpen` | `CTaskComplexGotoDoorAndOpen` | `0x329e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73cca0` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945fb8` | — | — | DATA | No | Yes |
| `0x329e1c` | CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen | CTaskComplexGotoDoorAndOpen | COMPUTED_CALL | Yes | Yes |
| `0x882da8` | — | — | INDIRECTION | No | Yes |
| `0x8fb530` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen | CTaskComplexGotoDoorAndOpen | WRITE | Yes | Yes |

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
