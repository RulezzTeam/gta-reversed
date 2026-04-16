# Function: `CTaskComplexGoPickUpEntity`

> **Qualified Name:** `CTaskComplexGoPickUpEntity::CTaskComplexGoPickUpEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75fec0` |
| **Signature** | `void CTaskComplexGoPickUpEntity(CTaskComplexGoPickUpEntity * this, CEntity * pEntity, AssocGroupId nAnimGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoPickUpEntity` |
| **Class** | `CTaskComplexGoPickUpEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x75fec0` .. `0x75ff2f` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1398
DWARF DIE: 1066d75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGoPickUpEntity(CTaskComplexGoPickUpEntity * this, CEntity * pEntity, AssocGroupId nAnimGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75fec0
 * Qualified namespace: CTaskComplexGoPickUpEntity
 * Class / struct (namespace): CTaskComplexGoPickUpEntity
 * Signature: void CTaskComplexGoPickUpEntity(CTaskComplexGoPickUpEntity * this, CEntity * pEntity, AssocGroupId nAnimGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexGoPickUpEntity * | CTaskComplexGoPickUpEntity
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CEntity * | CEntity
 */

/* TaskSecondary.cpp:1398
   DWARF DIE: 1066d75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexGoPickUpEntity(CTaskComplexGoPickUpEntity * this,
   CEntity * pEntity, AssocGroupId nAnimGroup) */

void __thiscall
CTaskComplexGoPickUpEntity::CTaskComplexGoPickUpEntity
          (CTaskComplexGoPickUpEntity *this,CEntity *pEntity,AssocGroupId nAnimGroup)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoPickUpEntity_0093b1e0;
  this->m_pHoldEntity = pEntity;
  (this->m_vecGoTargetOffset).super_RwV3d.y = 0.0;
  (this->m_vecGoTargetOffset).super_RwV3d.z = 0.0;
  *(undefined8 *)&(this->m_vecAttachOffset).super_RwV3d.z = 0xc479c00000000000;
  (this->m_vecAttachOffset).super_RwV3d.x = -999.0;
  (this->m_vecAttachOffset).super_RwV3d.y = 0.0;
  this->m_nAnimGroup = nAnimGroup;
  if (pEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pEntity,&this->m_pHoldEntity);
  }
  this->m_nStartTime = 0;
  this->m_bAnimsReferenced = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75fedc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000123, 8)` | Direct function call |
| 1 | `0x75fedc` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x75fef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x1000012b, 8)` | Store value to memory address |
| 3 | `0x75fef8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x93b1e0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75fef8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75fef8` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75fef8` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75fef8` | **CAST** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 8 | `0x75fefc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x75fefc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75ff00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x75ff00` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75ff00` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75ff00` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75ff00` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75ff00` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75ff00` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x75ff00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x75ff04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0xc479c0000000000...` | Store value to memory address |
| 19 | `0x75ff04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0xc479c000, 4)` | Store value to memory address |
| 20 | `0x75ff04` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75ff04` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75ff04` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x1000009b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75ff04` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75ff04` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75ff04` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75ff04` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x75ff04` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75ff04` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x75ff04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x75ff04` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 31 | `0x75ff08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 32 | `0x75ff08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75ff0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x75ff0c` | **CBRANCH** | `` | `(ram, 0x75ff18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x75ff14` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 36 | `0x75ff18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x75ff18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75ff1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x75ff1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x75ff2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 160 | 193 | 33 |
| nAnimGroup | (register, 0x4010, 4) | ? | — | 54 | 54 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 47 | 59 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoPickUpEntity * | 1 |
| nAnimGroup | AssocGroupId | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75fec0 | — |
| block_1 | BlockNode | B1 | 0x75ff10 | — |
| block_2 | BlockNode | B2 | 0x75ff18 | — |
| stmt_0 | StmtNode | call | 0x75fedc | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000123, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75fedc | 1 |
| expr_3 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x75fef8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75fef8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x93b1e0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75fef8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75fef8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75fef8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75fef8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000023, 8) | — | — |
| stmt_16 | StmtNode | store | 0x75fefc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75fefc | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x75ff00 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x75ff00 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75ff00 | 12 |
| expr_25 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75ff00 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75ff00 | 14 |
| expr_29 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75ff00 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75ff00 | 16 |
| expr_33 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x75ff00 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | store | 0x75ff04 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0xc479c00000000000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x75ff04 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0xc479c000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x75ff04 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75ff04 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75ff04 | 22 |
| expr_45 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x1000009b, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75ff04 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75ff04 | 24 |
| expr_49 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75ff04 | 25 |
| expr_51 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75ff04 | 26 |
| expr_53 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75ff04 | 27 |
| expr_55 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75ff04 | 28 |
| expr_57 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x75ff04 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x75ff04 | 30 |
| expr_61 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_62 | StmtNode | store | 0x75ff08 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x75ff08 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75ff0c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x75ff0c | 34 |
| expr_69 | ExprNode | None (ram, 0x75ff18, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x75ff14 | 35 |
| expr_71 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | store | 0x75ff18 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x75ff18 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | store | 0x75ff1c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x75ff1c | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_80 | StmtNode | return | 0x75ff2c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75fedc | (ram, 0x329ba0, 8)((unique, 0x10000123, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000123, 8) | inferred |
| 1 | 0x75fedc | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x75fef8 | *((unique, 0x100000ab, 8)) = (unique, 0x1000012b, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x1000012b, 8) | exact |
| 3 | 0x75fef8 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x93b1e0, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x93b1e0, 8) | inferred |
| 4 | 0x75fef8 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75fef8 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75fef8 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75fef8 | (unique, 0x1000012b, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000023, 8) | inferred |
| 8 | 0x75fefc | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x75fefc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x75ff00 | *((unique, 0x100000d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | exact |
| 11 | 0x75ff00 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x75ff00 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 13 | 0x75ff00 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x4, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x4, 8) | inferred |
| 14 | 0x75ff00 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x75ff00 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 16 | 0x75ff00 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x8, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x75ff00 | *((unique, 0x100000eb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4) | exact |
| 18 | 0x75ff04 | *((unique, 0x10000133, 8)) = (const, 0xc479c00000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0xc479c00000000... | exact |
| 19 | 0x75ff04 | *((unique, 0x10000103, 8)) = (const, 0xc479c000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0xc479c000, 4) | exact |
| 20 | 0x75ff04 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x75ff04 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x75ff04 | (unique, 0x1000001a, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x1000009b, 8), (const, 0x8, 8) | inferred |
| 23 | 0x75ff04 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x75ff04 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 25 | 0x75ff04 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 26 | 0x75ff04 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x75ff04 | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x75ff04 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x4, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x4, 8) | inferred |
| 29 | 0x75ff04 | *((unique, 0x1000011b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 4) | exact |
| 30 | 0x75ff04 | (unique, 0x10000133, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000001a, 8) | inferred |
| 31 | 0x75ff08 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 32 | 0x75ff08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 33 | 0x75ff0c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x75ff0c | if ((unique, 0x31600, 1)) goto (ram, 0x75ff18, 1) |  | (ram, 0x75ff18, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x75ff14 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x75ff18 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x75ff18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 38 | 0x75ff1c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x75ff1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 40 | 0x75ff2c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x75fec0\n0x75ff0c"]
    BB1["Block 1\n0x75ff10\n0x75ff14"]
    BB2["Block 2\n0x75ff18\n0x75ff2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75fec0 | 0x75ff0c | 0 | 2 |
| 1 | 0x75ff10 | 0x75ff14 | 1 | 1 |
| 2 | 0x75ff18 | 0x75ff2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x75fec0\n0x75ff0f"]
    BB1["Block 1\n0x75ff10\n0x75ff17"]
    BB2["Block 2\n0x75ff18\n0x75ff2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75fec0 | 0x75ff0f | 20 |
| 1 | 0x75ff10 | 0x75ff17 | 2 |
| 2 | 0x75ff18 | 0x75ff2f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoPickUpEntity * |
| parameter | nAnimGroup | AssocGroupId |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoPickUpEntity["CTaskComplexGoPickUpEntity"]
    CTaskComplexGoPickUpEntity_caller["CTaskComplexGoPickUpEntity"]
    CTaskComplexGoPickUpEntity_caller --> CTaskComplexGoPickUpEntity
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGoPickUpEntity -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexGoPickUpEntity -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGoPickUpEntity` | `CTaskComplexGoPickUpEntity` | `0x32f350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x75fedc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75ff14` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a58` | — | — | DATA | No | Yes |
| `0x32f35c` | CTaskComplexGoPickUpEntity::CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | COMPUTED_CALL | Yes | Yes |
| `0x883ff0` | — | — | INDIRECTION | No | Yes |
| `0x900210` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoPickUpEntity::CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoPickUpEntity`

```mermaid
classDiagram
    class CTaskComplexGoPickUpEntity {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexGoPickUpEntity()
        CreateTask()
        CTaskComplexGoPickUpEntity()
        virtual ~CTaskComplexGoPickUpEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b1d0`
