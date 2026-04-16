# Function: `CTaskGangHassleVehicle`

> **Qualified Name:** `CTaskGangHassleVehicle::CTaskGangHassleVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72c03c` |
| **Signature** | `void CTaskGangHassleVehicle(CTaskGangHassleVehicle * this, CVehicle * pVehicle, int32 posId, bool8 beAggressive, float targetRadius, float bbOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskGangHassleVehicle` |
| **Class** | `CTaskGangHassleVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x72c03c` .. `0x72c0cb` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2329
DWARF DIE: f9aec6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskGangHassleVehicle(CTaskGangHassleVehicle * this, CVehicle * pVehicle, int32 posId, bool8 beAggressive, float targetRadius, float bbOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72c03c
 * Qualified namespace: CTaskGangHassleVehicle
 * Class / struct (namespace): CTaskGangHassleVehicle
 * Signature: void CTaskGangHassleVehicle(CTaskGangHassleVehicle * this, CVehicle * pVehicle, int32 posId, bool8 beAggressive, float targetRadius, float bbOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskGangHassleVehicle * | CTaskGangHassleVehicle
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2329
   DWARF DIE: f9aec6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskGangHassleVehicle(CTaskGangHassleVehicle * this, CVehicle *
   pVehicle, int32 posId, bool8 beAggressive, float targetRadius, float bbOffset) */

void __thiscall
CTaskGangHassleVehicle::CTaskGangHassleVehicle
          (CTaskGangHassleVehicle *this,CVehicle *pVehicle,int32 posId,bool8 beAggressive,
          float targetRadius,float bbOffset)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  this->m_pDriver = (CPed *)0x0;
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskGangHassleVehicle_00938958;
  this->m_pVehicle = pVehicle;
  this->m_posId = -1;
  this->m_beAggressive = beAggressive;
  this->m_targetRadius = targetRadius;
  this->m_bbOffset = bbOffset;
  this->m_animsReferenced = '\0';
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&this->m_pVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72c064` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000db, 8)` | Direct function call |
| 1 | `0x72c064` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x72c074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x72c074` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72c074` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72c074` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72c074` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72c074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x72c078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x72c078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x72c078` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72c078` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72c078` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72c078` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72c078` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72c078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x72c084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x100000e3, 8)` | Store value to memory address |
| 17 | `0x72c084` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x938958, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72c084` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72c084` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72c084` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72c084` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 22 | `0x72c088` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 23 | `0x72c088` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72c08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 25 | `0x72c08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72c090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 27 | `0x72c090` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72c094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x72c094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 30 | `0x72c094` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72c094` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72c098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x72c098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72c09c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x72c09c` | **CBRANCH** | `` | `(ram, 0x72c0b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x72c0b4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000eb, 8), (unique, 0x100000f3, 8)` | Direct function call |
| 37 | `0x72c0b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x72c0b4` | **CAST** | `(unique, 0x100000eb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x72c0b4` | **CAST** | `(unique, 0x100000f3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 40 | `0x72c0c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pVehicle | (register, 0x4008, 8) | ? | — | 64 | 250 | 186 |
| this | (register, 0x4000, 8) | ? | — | 226 | 248 | 22 |
| beAggressive | (register, 0x4018, 1) | ? | — | 69 | 69 | 0 |
| posId | (register, 0x4010, 4) | ? | — | — | — | — |
| bbOffset | (register, 0x5020, 4) | ? | — | 73 | 73 | 0 |
| targetRadius | (register, 0x5000, 4) | ? | — | 71 | 71 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| this | CTaskGangHassleVehicle * | 1 |
| beAggressive | typedef bool8 uchar | 1 |
| posId | typedef int32 sdword | 1 |
| bbOffset | float | 1 |
| targetRadius | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72c03c | — |
| block_1 | BlockNode | B1 | 0x72c0b8 | — |
| block_2 | BlockNode | B2 | 0x72c0a0 | — |
| stmt_0 | StmtNode | call | 0x72c064 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000db, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72c064 | 1 |
| expr_3 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x72c074 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x72c074 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72c074 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72c074 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72c074 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x9, 8) | — | — |
| stmt_14 | StmtNode | store | 0x72c074 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x72c078 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x72c078 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x72c078 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72c078 | 11 |
| expr_23 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72c078 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72c078 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72c078 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x72c078 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x72c084 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72c084 | 17 |
| expr_35 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x938958, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72c084 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72c084 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72c084 | 20 |
| expr_41 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72c084 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000023, 8) | — | — |
| stmt_44 | StmtNode | store | 0x72c088 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72c088 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | store | 0x72c08c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x72c08c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | store | 0x72c090 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x72c090 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | store | 0x72c094 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | store | 0x72c094 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x72c094 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72c094 | 31 |
| expr_63 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_64 | StmtNode | store | 0x72c098 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x72c098 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72c09c | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x72c09c | 35 |
| expr_71 | ExprNode | None (ram, 0x72c0b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x72c0b4 | 36 |
| expr_73 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000eb, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_74 | StmtNode | return | 0x72c0b4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72c0b4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72c0b4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | return | 0x72c0c8 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72c064 | (ram, 0x329ba0, 8)((unique, 0x100000db, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000db, 8) | inferred |
| 1 | 0x72c064 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x72c074 | *((unique, 0x100000a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1) | exact |
| 3 | 0x72c074 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 4 | 0x72c074 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x8, 8) | inferred |
| 5 | 0x72c074 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 6 | 0x72c074 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x9, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x9, 8) | inferred |
| 7 | 0x72c074 | *((unique, 0x100000b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1) | exact |
| 8 | 0x72c078 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 9 | 0x72c078 | *((unique, 0x100000c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4) | exact |
| 10 | 0x72c078 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 11 | 0x72c078 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 12 | 0x72c078 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 13 | 0x72c078 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 14 | 0x72c078 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x4, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x4, 8) | inferred |
| 15 | 0x72c078 | *((unique, 0x100000d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | exact |
| 16 | 0x72c084 | *((unique, 0x10000093, 8)) = (unique, 0x100000e3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x100000e3, 8) | exact |
| 17 | 0x72c084 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x938958, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x938958, 8) | inferred |
| 18 | 0x72c084 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x72c084 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x72c084 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72c084 | (unique, 0x100000e3, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000023, 8) | inferred |
| 22 | 0x72c088 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 23 | 0x72c088 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x72c08c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 25 | 0x72c08c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 26 | 0x72c090 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 27 | 0x72c090 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x72c094 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 29 | 0x72c094 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 30 | 0x72c094 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 31 | 0x72c094 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 32 | 0x72c098 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 33 | 0x72c098 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 34 | 0x72c09c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72c09c | if ((unique, 0x31600, 1)) goto (ram, 0x72c0b8, 1) |  | (ram, 0x72c0b8, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x72c0b4 | (ram, 0x325aa0, 8)((unique, 0x100000eb, 8), (unique, 0x100000f3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000eb, 8), (unique, 0x100000f3, 8) | inferred |
| 37 | 0x72c0b4 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x72c0b4 | (unique, 0x100000eb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000eb, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x72c0b4 | (unique, 0x100000f3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000f3, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x72c0c8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72c03c\n0x72c09c"]
    BB1["Block 1\n0x72c0b8\n0x72c0c8"]
    BB2["Block 2\n0x72c0a0\n0x72c0b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72c03c | 0x72c09c | 0 | 2 |
| 1 | 0x72c0b8 | 0x72c0c8 | 1 | 0 |
| 2 | 0x72c0a0 | 0x72c0b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72c03c\n0x72c09f"]
    BB1["Block 1\n0x72c0a0\n0x72c0b7"]
    BB2["Block 2\n0x72c0b8\n0x72c0cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72c03c | 0x72c09f | 25 |
| 1 | 0x72c0a0 | 0x72c0b7 | 6 |
| 2 | 0x72c0b8 | 0x72c0cb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | this | CTaskGangHassleVehicle * |
| parameter | beAggressive | typedef bool8 uchar |
| parameter | posId | typedef int32 sdword |
| parameter | bbOffset | float |
| parameter | targetRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskGangHassleVehicle["CTaskGangHassleVehicle"]
    CTaskGangHassleVehicle_caller["CTaskGangHassleVehicle"]
    CTaskGangHassleVehicle_caller --> CTaskGangHassleVehicle
    CTaskComplex_callee["CTaskComplex"]
    CTaskGangHassleVehicle -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskGangHassleVehicle -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x320d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72c064` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72c0b4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941730` | — | — | DATA | No | Yes |
| `0x320d0c` | CTaskGangHassleVehicle::CTaskGangHassleVehicle | CTaskGangHassleVehicle | COMPUTED_CALL | Yes | Yes |
| `0x882470` | — | — | INDIRECTION | No | Yes |
| `0x8f8e80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskGangHassleVehicle::CTaskGangHassleVehicle | CTaskGangHassleVehicle | WRITE | Yes | Yes |

## Class Context: `CTaskGangHassleVehicle`

```mermaid
classDiagram
    class CTaskGangHassleVehicle {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CVehicle * m_pVehicle
        int32 m_posId
        bool8 m_beAggressive
        CTaskGangHassleVehicle()
        ~CTaskGangHassleVehicle()
        CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938948`
