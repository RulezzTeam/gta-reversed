# Function: `CTaskSimpleRunAnim`

> **Qualified Name:** `CTaskSimpleRunAnim::CTaskSimpleRunAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d77e0` |
| **Signature** | `void CTaskSimpleRunAnim(CTaskSimpleRunAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, int iTaskType, char * pTaskName, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunAnim` |
| **Class** | `CTaskSimpleRunAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6d77e0` .. `0x6d785b` |

## Function Metadata

**Comment:**

TaskAnims.cpp:136
DWARF DIE: e83312
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleRunAnim(CTaskSimpleRunAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, int iTaskType, char * pTaskName, bool bHoldLastFrame)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d77e0
 * Qualified namespace: CTaskSimpleRunAnim
 * Class / struct (namespace): CTaskSimpleRunAnim
 * Signature: void CTaskSimpleRunAnim(CTaskSimpleRunAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, int iTaskType, char * pTaskName, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: byte | byte
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.cpp:136
   DWARF DIE: e83312
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleRunAnim(CTaskSimpleRunAnim * this, AssocGroupId
   animGroup, AnimationId animID, float fBlendDelta, int iTaskType, char * pTaskName, bool
   bHoldLastFrame) */

void __thiscall
CTaskSimpleRunAnim::CTaskSimpleRunAnim
          (CTaskSimpleRunAnim *this,AssocGroupId animGroup,AnimationId animID,float fBlendDelta,
          int iTaskType,char *pTaskName,bool bHoldLastFrame)

{
  byte bVar1;
  
                    /* Begin: inline void CTaskSimpleAnim(CTaskSimpleAnim * this, bool
                       bHoldLastFrame) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  (this->super_CTaskSimpleAnim).m_pAnim = (CAnimBlendAssociation *)0x0;
  bVar1 = (this->super_CTaskSimpleAnim).field_0x18;
  *(AssocGroupId *)&(this->super_CTaskSimpleAnim).field_0x1c = animGroup;
  this->m_animID = animID;
  this->m_fBlendDelta = fBlendDelta;
  (this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAnim_00933588;
  (this->super_CTaskSimpleAnim).field_0x18 = bVar1 & 0xf8 | bHoldLastFrame << 2;
  this->m_iTaskType = (uint16)iTaskType;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d7810` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000cb, 8)` | Direct function call |
| 1 | `0x6d7810` | **CAST** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6d7814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x6d7814` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d7814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000033, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d7818` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6d7818` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d7818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000043, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d7824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (register, 0x4008, 4)` | Store value to memory address |
| 9 | `0x6d7824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 10 | `0x6d7824` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d7824` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d7824` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000053, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d7824` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 14 | `0x6d782c` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 15 | `0x6d782c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000025, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 16 | `0x6d782c` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4028, 1), (const, 0x2, 1)` | Left bit shift |
| 17 | `0x6d7834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x6d7834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d7838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x100000db, 8)` | Store value to memory address |
| 20 | `0x6d7838` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x933588, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d7838` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d7838` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d7838` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d7838` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d7838` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 26 | `0x6d783c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 27 | `0x6d783c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d783c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d7840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 30 | `0x6d7840` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x6d7840` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d7858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTaskType | (register, 0x4018, 4) | ? | — | 128 | 128 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 82 | 82 | 0 |
| bHoldLastFrame | (register, 0x4028, 1) | ? | — | 190 | 190 | 0 |
| pTaskName | (register, 0x4020, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 194 | 213 | 19 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 44 | 70 | 26 |
| animID | (register, 0x4010, 4) | ? | — | 54 | 54 | 0 |
| animGroup | (register, 0x4008, 4) | ? | — | 52 | 52 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTaskType | int | 1 |
| fBlendDelta | float | 1 |
| bHoldLastFrame | bool | 1 |
| pTaskName | char * | 1 |
| this | CTaskSimpleRunAnim * | 1 |
| animID | AnimationId | 1 |
| animGroup | AssocGroupId | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d77e0 | — |
| stmt_0 | StmtNode | call | 0x6d7810 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d7810 | 1 |
| expr_3 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6d7814 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d7814 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d7814 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000033, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6d7818 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d7818 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d7818 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000043, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6d7824 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | store | 0x6d7824 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d7824 | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d7824 | 11 |
| expr_23 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d7824 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000053, 8), (const, 0x1c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d7824 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d782c | 14 |
| expr_29 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d782c | 15 |
| expr_31 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000025, 1), (unique, 0x28200, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d782c | 16 |
| expr_33 | ExprNode | (unique, 0x28200, 1) (register, 0x4028, 1), (const, 0x2, 1) | — | — |
| stmt_34 | StmtNode | store | 0x6d7834 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d7834 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6d7838 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x100000db, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d7838 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x933588, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d7838 | 21 |
| expr_43 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d7838 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d7838 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d7838 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d7838 | 25 |
| expr_51 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6d783c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d783c | 27 |
| expr_55 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d783c | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007b, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6d7840 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d7840 | 30 |
| expr_61 | ExprNode | (unique, 0x74a00, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d7840 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | return | 0x6d7858 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d7810 | (ram, 0x32b7f0, 8)((unique, 0x100000cb, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000cb, 8) | inferred |
| 1 | 0x6d7810 | (unique, 0x100000cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6d7814 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x6d7814 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d7814 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000033, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6d7818 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6d7818 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d7818 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000043, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6d7824 | *((unique, 0x100000d3, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (register, 0x4008, 4) | exact |
| 9 | 0x6d7824 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 10 | 0x6d7824 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d7824 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6d7824 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000053, 8), (const, 0x1c, 8) | inferred |
| 13 | 0x6d7824 | (unique, 0x100000d3, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000d3, 8) | (unique, 0xef00, 8) | inferred |
| 14 | 0x6d782c | (unique, 0x10000025, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x10000025, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 15 | 0x6d782c | (unique, 0x74700, 1) = int_or((unique, 0x10000025, 1), (unique, 0x28200, 1)) | (unique, 0x74700, 1) | (unique, 0x10000025, 1), (unique, 0x28200, 1) | inferred |
| 16 | 0x6d782c | (unique, 0x28200, 1) = int_left((register, 0x4028, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (register, 0x4028, 1), (const, 0x2, 1) | inferred |
| 17 | 0x6d7834 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 18 | 0x6d7834 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 19 | 0x6d7838 | *((unique, 0x100000c3, 8)) = (unique, 0x100000db, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x100000db, 8) | exact |
| 20 | 0x6d7838 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x933588, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x933588, 8) | inferred |
| 21 | 0x6d7838 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6d7838 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6d7838 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d7838 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d7838 | (unique, 0x100000db, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000002b, 8) | inferred |
| 26 | 0x6d783c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 27 | 0x6d783c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d783c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007b, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6d7840 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 30 | 0x6d7840 | (unique, 0x74a00, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 31 | 0x6d7840 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x6d7858 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d77e0\n0x6d7858"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d77e0 | 0x6d7858 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d77e0\n0x6d785b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d77e0 | 0x6d785b | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTaskType | int |
| parameter | fBlendDelta | float |
| parameter | bHoldLastFrame | bool |
| parameter | pTaskName | char * |
| parameter | this | CTaskSimpleRunAnim * |
| parameter | animID | AnimationId |
| parameter | animGroup | AssocGroupId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleRunAnim["CTaskSimpleRunAnim"]
    CTaskSimpleRunAnim_caller["CTaskSimpleRunAnim"]
    CTaskSimpleRunAnim_caller --> CTaskSimpleRunAnim
    CTaskSimpleRunAnim_caller["CTaskSimpleRunAnim"]
    CTaskSimpleRunAnim_caller --> CTaskSimpleRunAnim
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleRunAnim -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x321140` |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6d7810` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941950` | — | — | DATA | No | Yes |
| `0x945370` | — | — | DATA | No | Yes |
| `0x32114c` | CTaskSimpleRunAnim::CTaskSimpleRunAnim | CTaskSimpleRunAnim | COMPUTED_CALL | Yes | Yes |
| `0x32858c` | CTaskSimpleRunAnim::CTaskSimpleRunAnim | CTaskSimpleRunAnim | COMPUTED_CALL | Yes | Yes |
| `0x87ea98` | — | — | INDIRECTION | No | Yes |
| `0x8ea2b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleRunAnim::CTaskSimpleRunAnim | CTaskSimpleRunAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunAnim`

```mermaid
classDiagram
    class CTaskSimpleRunAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        uint16 m_iTaskType
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        virtual GetTaskType()
        CTaskSimpleRunAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933578`
