# Function: `CTaskComplexWalkAlongsidePed`

> **Qualified Name:** `CTaskComplexWalkAlongsidePed::CTaskComplexWalkAlongsidePed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75117c` |
| **Signature** | `void CTaskComplexWalkAlongsidePed(CTaskComplexWalkAlongsidePed * this, CPed * pPed, float giveUpDist)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkAlongsidePed` |
| **Class** | `CTaskComplexWalkAlongsidePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x75117c` .. `0x7511db` |

## Function Metadata

**Comment:**

TaskPartner.cpp:1413
DWARF DIE: 101a40f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexWalkAlongsidePed(CTaskComplexWalkAlongsidePed * this, CPed * pPed, float giveUpDist)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75117c
 * Qualified namespace: CTaskComplexWalkAlongsidePed
 * Class / struct (namespace): CTaskComplexWalkAlongsidePed
 * Signature: void CTaskComplexWalkAlongsidePed(CTaskComplexWalkAlongsidePed * this, CPed * pPed, float giveUpDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWalkAlongsidePed * | CTaskComplexWalkAlongsidePed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:1413
   DWARF DIE: 101a40f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexWalkAlongsidePed(CTaskComplexWalkAlongsidePed * this,
   CPed * pPed, float giveUpDist) */

void __thiscall
CTaskComplexWalkAlongsidePed::CTaskComplexWalkAlongsidePed
          (CTaskComplexWalkAlongsidePed *this,CPed *pPed,float giveUpDist)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWalkAlongsidePed_0093ab48;
  this->m_pTargetPed = pPed;
  this->m_giveUpDist = giveUpDist;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->m_Offset).super_RwV3d.x = 0.0;
  (this->m_Offset).super_RwV3d.y = 0.0;
  (this->m_Offset).super_RwV3d.z = 0.0;
  CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&this->m_pTargetPed);
  this->m_giveUpDist = giveUpDist;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x751198` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000c2, 8)` | Direct function call |
| 1 | `0x751198` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7511b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x100000ca, 8)` | Store value to memory address |
| 3 | `0x7511b0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x93ab48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7511b0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7511b0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7511b0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7511b0` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 8 | `0x7511b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x7511b4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7511b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x7511b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7511bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x7511bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7511bc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7511bc` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7511c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x7511c0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7511c0` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7511c0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7511c0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7511c0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7511c0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7511c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7511c4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000d2, 8), (unique, 0x100000da, 8)` | Direct function call |
| 25 | `0x7511c4` | **CAST** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x7511c4` | **CAST** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x7511c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x7511c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7511d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| giveUpDist | (register, 0x5000, 4) | ? | — | 46 | 56 | 10 |
| pPed | (register, 0x4008, 8) | ? | — | 44 | 148 | 104 |
| this | (register, 0x4000, 8) | ? | — | 125 | 146 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| giveUpDist | float | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexWalkAlongsidePed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75117c | — |
| stmt_0 | StmtNode | call | 0x751198 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000c2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x751198 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7511b0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7511b0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x93ab48, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7511b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7511b0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7511b0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7511b0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7511b4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7511b4 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7511b8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7511b8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7511bc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7511bc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7511bc | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7511bc | 15 |
| expr_31 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7511c0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7511c0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7511c0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7511c0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7511c0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7511c0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7511c0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7511c0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x7511c4 | 24 |
| expr_49 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000d2, 8), (unique, 0x100000da, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7511c4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7511c4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | store | 0x7511c8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7511c8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | return | 0x7511d8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x751198 | (ram, 0x329ba0, 8)((unique, 0x100000c2, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000c2, 8) | inferred |
| 1 | 0x751198 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7511b0 | *((unique, 0x10000082, 8)) = (unique, 0x100000ca, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x100000ca, 8) | exact |
| 3 | 0x7511b0 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x93ab48, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x93ab48, 8) | inferred |
| 4 | 0x7511b0 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7511b0 | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7511b0 | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7511b0 | (unique, 0x100000ca, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000001a, 8) | inferred |
| 8 | 0x7511b4 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x7511b4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7511b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 11 | 0x7511b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x7511bc | *((unique, 0x1000006a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 4) | exact |
| 13 | 0x7511bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 14 | 0x7511bc | (unique, 0x10000042, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7511bc | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7511c0 | *((unique, 0x100000a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4) | exact |
| 17 | 0x7511c0 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 18 | 0x7511c0 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7511c0 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x4, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7511c0 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 21 | 0x7511c0 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7511c0 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7511c0 | *((unique, 0x100000ba, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 4) | exact |
| 24 | 0x7511c4 | (ram, 0x325aa0, 8)((unique, 0x100000d2, 8), (unique, 0x100000da, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000d2, 8), (unique, 0x100000da, 8) | inferred |
| 25 | 0x7511c4 | (unique, 0x100000d2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x7511c4 | (unique, 0x100000da, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000da, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x7511c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 28 | 0x7511c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x7511d8 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x75117c\n0x7511d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75117c | 0x7511d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75117c\n0x7511db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75117c | 0x7511db | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | giveUpDist | float |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWalkAlongsidePed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWalkAlongsidePed["CTaskComplexWalkAlongsidePed"]
    CTaskComplexWalkAlongsidePed_caller["CTaskComplexWalkAlongsidePed"]
    CTaskComplexWalkAlongsidePed_caller --> CTaskComplexWalkAlongsidePed
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexWalkAlongsidePed -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexWalkAlongsidePed -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexWalkAlongsidePed` | `CTaskComplexWalkAlongsidePed` | `0x31ec60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x751198` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7511c4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9406e0` | — | — | DATA | No | Yes |
| `0x31ec6c` | CTaskComplexWalkAlongsidePed::CTaskComplexWalkAlongsidePed | CTaskComplexWalkAlongsidePed | COMPUTED_CALL | Yes | Yes |
| `0x883a80` | — | — | INDIRECTION | No | Yes |
| `0x8feac0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWalkAlongsidePed::CTaskComplexWalkAlongsidePed | CTaskComplexWalkAlongsidePed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkAlongsidePed`

```mermaid
classDiagram
    class CTaskComplexWalkAlongsidePed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexWalkAlongsidePed()
        ~CTaskComplexWalkAlongsidePed()
        CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ab38`
