# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleAchieveHeading::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73210c` |
| **Signature** | `bool MakeAbortable(CTaskSimpleAchieveHeading * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleAchieveHeading` |
| **Class** | `CTaskSimpleAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x73210c` .. `0x7321a3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:503
DWARF DIE: fb935e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleAchieveHeading * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73210c
 * Qualified namespace: CTaskSimpleAchieveHeading
 * Class / struct (namespace): CTaskSimpleAchieveHeading
 * Signature: bool MakeAbortable(CTaskSimpleAchieveHeading * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * CALLEE: RestoreHeadingRate @ 0x328f50 | CPed
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:503
   DWARF DIE: fb935e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleAchieveHeading * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleAchieveHeading::MakeAbortable
          (CTaskSimpleAchieveHeading *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool8 bVar1;
  
                    /* Begin: inline void QuitIK(CTaskSimpleAchieveHeading * this, CPed * pPed) */
  if (((this->field_0x1c & 1) != 0) &&
     (bVar1 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar1 != '\0')) {
    IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
  }
  if (iPriority != 2) {
    this->m_fHeadingTolerance = 6.2831855;
                    /* Begin: inline float GetCurrentHeading(CPed * this) */
    pPed->m_fDesiredHeading = pPed->m_fCurrentHeading;
  }
  else {
    pPed->m_fDesiredHeading = pPed->m_fCurrentHeading;
    CPed::RestoreHeadingRate(pPed);
  }
  return iPriority == 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732120` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x732120` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73212c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x73212c` | **CBRANCH** | `` | `(ram, 0x73215c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x73212c` | **INT_AND** | `(unique, 0x10000028, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x73213c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000002b, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x73213c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x732144` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x732144` | **CBRANCH** | `` | `(ram, 0x73215c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x732158` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000033, 8), (register, 0x4008, 8), (...` | Direct function call |
| 10 | `0x732158` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73215c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 12 | `0x732160` | **CBRANCH** | `` | `(ram, 0x73217c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x732164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x732164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73216c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x73216c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x732170` | **CALL** | `` | `(ram, 0x328f50, 8), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x732178` | **BRANCH** | `` | `(ram, 0x732194, 1)` | Unconditional jump to target address |
| 19 | `0x732184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40c90fdb, 4)` | Store value to memory address |
| 20 | `0x732184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x732188` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x732188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x732190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x732190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x732194` | **BOOL_NEGATE** | `(unique, 0x10000027, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 26 | `0x7321a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x7321a0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000027, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 55 | 55 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 38 | 251 | 213 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 246 | 249 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 38 | 41 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleAchieveHeading * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73210c | — |
| block_1 | BlockNode | B1 | 0x732130 | — |
| block_2 | BlockNode | B2 | 0x732148 | — |
| block_3 | BlockNode | B3 | 0x73215c | — |
| block_4 | BlockNode | B4 | 0x73217c | — |
| block_5 | BlockNode | B5 | 0x732164 | — |
| block_6 | BlockNode | B6 | 0x732194 | — |
| stmt_0 | StmtNode | load | 0x732120 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x732120 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73212c | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000028, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x73212c | 3 |
| expr_7 | ExprNode | None (ram, 0x73215c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x73212c | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x73213c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x1000002b, 8), (register,... | — | — |
| stmt_12 | StmtNode | assignment | 0x73213c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x732144 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x732144 | 8 |
| expr_17 | ExprNode | None (ram, 0x73215c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x732158 | 9 |
| expr_19 | ExprNode | None (ram, 0x331160, 8), (unique, 0x10000033, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_20 | StmtNode | assignment | 0x732158 | 10 |
| expr_21 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73215c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x732160 | 12 |
| expr_25 | ExprNode | None (ram, 0x73217c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x732164 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x732164 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x73216c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73216c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x732170 | 17 |
| expr_35 | ExprNode | None (ram, 0x328f50, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x732178 | 18 |
| expr_37 | ExprNode | None (ram, 0x732194, 1) | — | — |
| stmt_38 | StmtNode | store | 0x732184 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40c90fdb, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x732184 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | load | 0x732188 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x732188 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x732190 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x732190 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x732194 | 25 |
| expr_51 | ExprNode | (unique, 0x10000027, 1) (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | return | 0x7321a0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7321a0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (unique, 0x10000027, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x732120 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x732120 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 2 | 0x73212c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000028, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000028, 1), (const, 0x0, 1) | inferred |
| 3 | 0x73212c | if ((unique, 0x30c00, 1)) goto (ram, 0x73215c, 1) |  | (ram, 0x73215c, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x73212c | (unique, 0x10000028, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000028, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 5 | 0x73213c | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x1000002b, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x1000002b, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x73213c | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 7 | 0x732144 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 8 | 0x732144 | if ((unique, 0x31500, 1)) goto (ram, 0x73215c, 1) |  | (ram, 0x73215c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x732158 | (ram, 0x331160, 8)((unique, 0x10000033, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x10000033, 8), (register, 0x4008, 8),... | inferred |
| 10 | 0x732158 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 11 | 0x73215c | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 12 | 0x732160 | if ((register, 0x108, 1)) goto (ram, 0x73217c, 1) |  | (ram, 0x73217c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x732164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x732164 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 15 | 0x73216c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x73216c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 17 | 0x732170 | (ram, 0x328f50, 8)((register, 0x4008, 8)) |  | (ram, 0x328f50, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x732178 | branch((ram, 0x732194, 1)) |  | (ram, 0x732194, 1) | inferred |
| 19 | 0x732184 | *((unique, 0xc000, 8)) = (const, 0x40c90fdb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40c90fdb, 4) | exact |
| 20 | 0x732184 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x732188 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x732188 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 23 | 0x732190 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x732190 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 25 | 0x732194 | (unique, 0x10000027, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000027, 1) | (register, 0x108, 1) | inferred |
| 26 | 0x7321a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x7321a0 | (register, 0x4000, 1) = copy((unique, 0x10000027, 1)) | (register, 0x4000, 1) | (unique, 0x10000027, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x73210c\n0x73212c"]
    BB1["Block 1\n0x732130\n0x732144"]
    BB2["Block 2\n0x732148\n0x732158"]
    BB3["Block 3\n0x73215c\n0x732160"]
    BB4["Block 4\n0x73217c\n0x732190"]
    BB5["Block 5\n0x732164\n0x732178"]
    BB6["Block 6\n0x732194\n0x7321a0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73210c | 0x73212c | 0 | 2 |
| 1 | 0x732130 | 0x732144 | 1 | 2 |
| 2 | 0x732148 | 0x732158 | 1 | 1 |
| 3 | 0x73215c | 0x732160 | 3 | 2 |
| 4 | 0x73217c | 0x732190 | 1 | 1 |
| 5 | 0x732164 | 0x732178 | 1 | 1 |
| 6 | 0x732194 | 0x7321a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x73210c\n0x73212f"]
    BB1["Block 1\n0x732130\n0x732147"]
    BB2["Block 2\n0x732148\n0x73215b"]
    BB3["Block 3\n0x73215c\n0x732163"]
    BB4["Block 4\n0x732164\n0x73217b"]
    BB5["Block 5\n0x73217c\n0x732193"]
    BB6["Block 6\n0x732194\n0x7321a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73210c | 0x73212f | 9 |
| 1 | 0x732130 | 0x732147 | 6 |
| 2 | 0x732148 | 0x73215b | 5 |
| 3 | 0x73215c | 0x732163 | 2 |
| 4 | 0x732164 | 0x73217b | 6 |
| 5 | 0x73217c | 0x732193 | 6 |
| 6 | 0x732194 | 0x7321a3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleAchieveHeading * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328f50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    IsLooking_callee["IsLooking"]
    MakeAbortable -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    MakeAbortable -->|"call"| AbortLookAt_callee
    RestoreHeadingRate_callee["RestoreHeadingRate"]
    MakeAbortable -->|"call"| RestoreHeadingRate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x73213c` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x732158` | No | Yes | AbortLookAt |
| `RestoreHeadingRate` | `CPed` | `0x328f50` | `0x732170` | No | Yes | RestoreHeadingRate |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882868` | — | — | INDIRECTION | No | Yes |
| `0x8f9e18` | — | — | DATA | No | Yes |
| `0x939020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleAchieveHeading::MakeAbortable | CTaskSimpleAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleAchieveHeading`

```mermaid
classDiagram
    class CTaskSimpleAchieveHeading {
        CTaskSimple super_CTaskSimple
        float m_fDesiredHeading
        float m_fHeadingChangeRateFrac
        float m_fHeadingTolerance
        uint8:1 m_bDoingIK
        CreateTask()
        CTaskSimpleAchieveHeading()
        CreateTask()
        CTaskSimpleAchieveHeading()
        virtual ~CTaskSimpleAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938fd8`
