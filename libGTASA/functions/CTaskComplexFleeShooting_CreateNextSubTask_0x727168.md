# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexFleeShooting::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727168` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexFleeShooting * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeShooting` |
| **Class** | `CTaskComplexFleeShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x727168` .. `0x7271d7` |

## Function Metadata

**Comment:**

TaskFlee.cpp:988
DWARF DIE: f7ef32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFleeShooting * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x727168
 * Qualified namespace: CTaskComplexFleeShooting
 * Class / struct (namespace): CTaskComplexFleeShooting
 * Signature: CTask * CreateNextSubTask(CTaskComplexFleeShooting * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x7269a0 | CTaskComplexSmartFleeEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFleeShooting * | CTaskComplexFleeShooting
 * TYPE: CTask * | CTask
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:988
   DWARF DIE: f7ef32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFleeShooting * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexFleeShooting::CreateNextSubTask(CTaskComplexFleeShooting *this,CPed *pPed)

{
  CEntity *pCVar1;
  int iVar2;
  CTask *pCVar3;
  
  pCVar1 = (this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity;
                    /* Begin: inline CTask * CreateNextSubTask(CTaskComplexSmartFleeEntity * this,
                       CPed * pPed)
                       Unresolved local var: CTask * pNextSubTask@[???] */
  (*((this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.m_pSubTask)->_vptr_CTask[5])();
  iVar2 = (*((this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.m_pSubTask)->_vptr_CTask
            [5])();
  if (pCVar1 == (CEntity *)0x0) {
    return (CTask *)0x0;
  }
  if (iVar2 == 0x38e) {
    iVar2 = 0x516;
  }
  else {
    if (iVar2 != 0xcb) {
      return (CTask *)0x0;
    }
    iVar2 = 0x38e;
  }
  pCVar3 = CTaskComplexSmartFleeEntity::CreateSubTask
                     (&this->super_CTaskComplexSmartFleeEntity,iVar2);
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727178` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x727178` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x727178` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x727178` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x727178` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x727178` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000034, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x727178` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000065, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72717c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 8 | `0x72717c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x727180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x727180` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x727184` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x727188` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x727188` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x727188` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x727188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72718c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 17 | `0x72718c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x727190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x727190` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x727194` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x727198` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x727198` | **CBRANCH** | `` | `(ram, 0x7271b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x72719c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38e, 4)` | Integer equality comparison (==) |
| 24 | `0x7271a0` | **CBRANCH** | `` | `(ram, 0x7271c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7271a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 26 | `0x7271a8` | **CBRANCH** | `` | `(ram, 0x7271b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7271ac` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38e, 4)` | Direct copy/assignment of a value |
| 28 | `0x7271b0` | **BRANCH** | `` | `(ram, 0x7271c8, 1)` | Unconditional jump to target address |
| 29 | `0x7271b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x7271b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x7271c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 32 | `0x7271c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 33 | `0x7271c4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 34 | `0x7271c8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7271d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7269a0, 8), (unique, 0x100000ad, 8), (register, 0x4008, 4)` | Direct function call |
| 36 | `0x7271d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x7271d4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 203 | 221 | 18 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 83 | 84 | 1 |
| pCVar1 | (unique, 0x48700, 8) | ? | — | 23 | 42 | 19 |
| iVar2 | (register, 0x4000, 4) | ? | — | 41 | 60 | 19 |
| iVar2 | (register, 0x4008, 4) | ? | — | 83 | 187 | 104 |
| iVar2 | (register, 0x4008, 4) | ? | — | 185 | 187 | 2 |
| iVar2 | (register, 0x4008, 4) | ? | — | 186 | 187 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFleeShooting * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFleeShooting * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4008, 4) | 0x7271c8 | CALL@0x7271d4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x727168 | — |
| block_1 | BlockNode | B1 | 0x72719c | — |
| block_2 | BlockNode | B2 | 0x7271c4 | — |
| block_3 | BlockNode | B3 | 0x7271a4 | — |
| block_4 | BlockNode | B4 | 0x7271b4 | — |
| block_5 | BlockNode | B5 | 0x7271ac | — |
| block_6 | BlockNode | B6 | 0x7271c8 | — |
| block_7 | BlockNode | B7 | 0x7271b4 | — |
| stmt_0 | StmtNode | load | 0x727178 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x727178 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x727178 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x727178 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x727178 | 4 |
| expr_9 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x727178 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000034, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x727178 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000065, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x72717c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72717c | 8 |
| expr_17 | ExprNode | (unique, 0x10000044, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x727180 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x727180 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x727184 | 11 |
| expr_23 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | load | 0x727188 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x727188 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x727188 | 14 |
| expr_29 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x727188 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x72718c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72718c | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x727190 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x727190 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x727194 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x727198 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x727198 | 22 |
| expr_45 | ExprNode | None (ram, 0x7271b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x72719c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38e, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7271a0 | 24 |
| expr_49 | ExprNode | None (ram, 0x7271c4, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7271a4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7271a8 | 26 |
| expr_53 | ExprNode | None (ram, 0x7271b4, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7271ac | 27 |
| expr_55 | ExprNode | (register, 0x4008, 4) (const, 0x38e, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7271b0 | 28 |
| expr_57 | ExprNode | None (ram, 0x7271c8, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7271b8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7271b8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | return | 0x7271c0 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x7271c0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7271c4 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7271c8 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | call | 0x7271d4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x7269a0, 8), (unique, 0x100000ad, 8), (register,... | — | — |
| stmt_72 | StmtNode | return | 0x7271d4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7271d4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x727178 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x727178 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x727178 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x727178 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x727178 | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 5 | 0x727178 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (unique, 0x10000034, 8), (const, 0x18, 8) | inferred |
| 6 | 0x727178 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000065, 8), (const, 0x10, 8) | inferred |
| 7 | 0x72717c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 8 | 0x72717c | (unique, 0x10000044, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 9 | 0x727180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x727180 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x727184 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 12 | 0x727188 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x727188 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x727188 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x727188 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8), (const, 0x10, 8) | inferred |
| 16 | 0x72718c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 17 | 0x72718c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x727190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x727190 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 20 | 0x727194 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 21 | 0x727198 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 22 | 0x727198 | if ((unique, 0x31600, 1)) goto (ram, 0x7271b4, 1) |  | (ram, 0x7271b4, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x72719c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38e, 4) | inferred |
| 24 | 0x7271a0 | if ((register, 0x108, 1)) goto (ram, 0x7271c4, 1) |  | (ram, 0x7271c4, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7271a4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 26 | 0x7271a8 | if ((register, 0x108, 1)) goto (ram, 0x7271b4, 1) |  | (ram, 0x7271b4, 1), (register, 0x108, 1) | inferred |
| 27 | 0x7271ac | (register, 0x4008, 4) = copy((const, 0x38e, 4)) | (register, 0x4008, 4) | (const, 0x38e, 4) | inferred |
| 28 | 0x7271b0 | branch((ram, 0x7271c8, 1)) |  | (ram, 0x7271c8, 1) | inferred |
| 29 | 0x7271b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x7271b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x7271c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x7271c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x7271c4 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 34 | 0x7271c8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 35 | 0x7271d4 | (register, 0x4000, 8) = (ram, 0x7269a0, 8)((unique, 0x100000ad, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x7269a0, 8), (unique, 0x100000ad, 8), (register, 0x4008, 4) | inferred |
| 36 | 0x7271d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x7271d4 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x727168\n0x727198"]
    BB1["Block 1\n0x72719c\n0x7271a0"]
    BB2["Block 2\n0x7271c4\n0x7271c4"]
    BB3["Block 3\n0x7271a4\n0x7271a8"]
    BB4["Block 4\n0x7271b4\n0x7271c0"]
    BB5["Block 5\n0x7271ac\n0x7271b0"]
    BB6["Block 6\n0x7271c8\n0x7271d4"]
    BB7["Block 7\n0x7271b4\n0x7271c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727168 | 0x727198 | 0 | 2 |
| 1 | 0x72719c | 0x7271a0 | 1 | 2 |
| 2 | 0x7271c4 | 0x7271c4 | 1 | 1 |
| 3 | 0x7271a4 | 0x7271a8 | 1 | 2 |
| 4 | 0x7271b4 | 0x7271c0 | 1 | 0 |
| 5 | 0x7271ac | 0x7271b0 | 1 | 1 |
| 6 | 0x7271c8 | 0x7271d4 | 2 | 0 |
| 7 | 0x7271b4 | 0x7271c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x727168\n0x72719b"]
    BB1["Block 1\n0x72719c\n0x7271a3"]
    BB2["Block 2\n0x7271a4\n0x7271ab"]
    BB3["Block 3\n0x7271ac\n0x7271b3"]
    BB4["Block 4\n0x7271b4\n0x7271c3"]
    BB5["Block 5\n0x7271c4\n0x7271c7"]
    BB6["Block 6\n0x7271c8\n0x7271d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x727168 | 0x72719b | 13 |
| 1 | 0x72719c | 0x7271a3 | 2 |
| 2 | 0x7271a4 | 0x7271ab | 2 |
| 3 | 0x7271ac | 0x7271b3 | 2 |
| 4 | 0x7271b4 | 0x7271c3 | 4 |
| 5 | 0x7271c4 | 0x7271c7 | 1 |
| 6 | 0x7271c8 | 0x7271d7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFleeShooting * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x7269a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x727184` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x727194` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexSmartFleeEntity` | `0x7269a0` | `0x7271d4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882220` | — | — | INDIRECTION | No | Yes |
| `0x8f8440` | — | — | DATA | No | Yes |
| `0x9386e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFleeShooting::CreateNextSubTask | CTaskComplexFleeShooting | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleeShooting`

```mermaid
classDiagram
    class CTaskComplexFleeShooting {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        int m_iShootTime
        int m_iShootRecoverTime
        CTaskTimer m_gunTimer
        CTaskComplexFleeShooting()
        virtual ~CTaskComplexFleeShooting()
        virtual ~CTaskComplexFleeShooting()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938680`
