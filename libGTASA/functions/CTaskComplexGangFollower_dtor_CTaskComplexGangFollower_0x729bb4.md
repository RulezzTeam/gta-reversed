# Function: `~CTaskComplexGangFollower`

> **Qualified Name:** `CTaskComplexGangFollower::~CTaskComplexGangFollower`

| Property | Value |
| -------- | ----- |
| **Address** | `0x729bb4` |
| **Signature** | `void ~CTaskComplexGangFollower(CTaskComplexGangFollower * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGangFollower` |
| **Class** | `CTaskComplexGangFollower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x729bb4` .. `0x729c17` |

## Function Metadata

**Comment:**

TaskGangs.cpp:905
DWARF DIE: f97bad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexGangFollower(CTaskComplexGangFollower * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x729bb4
 * Qualified namespace: CTaskComplexGangFollower
 * Class / struct (namespace): CTaskComplexGangFollower
 * Signature: void ~CTaskComplexGangFollower(CTaskComplexGangFollower * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskComplexGangFollower * | CTaskComplexGangFollower
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:905
   DWARF DIE: f97bad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexGangFollower(CTaskComplexGangFollower * this) */

void __thiscall CTaskComplexGangFollower::~CTaskComplexGangFollower(CTaskComplexGangFollower *this)

{
  int32 index;
  CPed *this_00;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGangFollower_00938800;
  this_00 = this->m_pLeader;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pLeader);
  }
  if ((this->field_0x51 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 blockIndex@[???] */
    index = CAnimManager::GetAnimationBlockIndex("gangs");
    CAnimManager::RemoveAnimBlockRef(index);
    this->field_0x51 = this->field_0x51 & 0xfe;
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x729bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x10000077, 8)` | Store value to memory address |
| 1 | `0x729bd4` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x938800, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x729bd4` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x729bd4` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x729bd4` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x729bd4` | **CAST** | `(unique, 0x10000077, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 6 | `0x729bd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x729bd8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x729bdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x729bdc` | **CBRANCH** | `` | `(ram, 0x729be4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x729be0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000007f, 8), (unique, 0x10000087, 8)` | Direct function call |
| 11 | `0x729be0` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x729be0` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x729be4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x729be4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x729be8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x729be8` | **CBRANCH** | `` | `(ram, 0x729c08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x729be8` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x729bf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x1000002f, 8)` | Direct function call |
| 19 | `0x729bf4` | **COPY** | `(unique, 0x1000002f, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 20 | `0x729bf8` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 21 | `0x729bfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x729bfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x729c00` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 24 | `0x729c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 25 | `0x729c04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x729c14` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000008f, 8)` | Direct function call |
| 27 | `0x729c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x729c14` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 184 | 153 |
| index | (register, 0x4000, 4) | ? | — | 53 | 55 | 2 |
| this | (register, 0x4000, 8) | ? | — | 176 | 186 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangFollower * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x729bb4 | — |
| block_1 | BlockNode | B1 | 0x729be0 | — |
| block_2 | BlockNode | B2 | 0x729be4 | — |
| block_3 | BlockNode | B3 | 0x729bec | — |
| block_4 | BlockNode | B4 | 0x729c08 | — |
| stmt_0 | StmtNode | store | 0x729bd4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x10000077, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x729bd4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x938800, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x729bd4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x729bd4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x729bd4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x729bd4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000037, 8) | — | — |
| stmt_12 | StmtNode | load | 0x729bd8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x729bd8 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x729bdc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x729bdc | 9 |
| expr_19 | ExprNode | None (ram, 0x729be4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x729be0 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x729be0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x729be0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x729be4 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x729be4 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x729be8 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x729be8 | 16 |
| expr_33 | ExprNode | None (ram, 0x729c08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x729be8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | call | 0x729bf4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x1000002f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x729bf4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002f, 8) (const, 0x8608c0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x729bf8 | 20 |
| expr_41 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | load | 0x729bfc | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x729bfc | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x729c00 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_48 | StmtNode | store | 0x729c04 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x729c04 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_52 | StmtNode | call | 0x729c14 | 26 |
| expr_53 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_54 | StmtNode | return | 0x729c14 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x729c14 | 28 |
| expr_57 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x729bd4 | *((unique, 0x1000006f, 8)) = (unique, 0x10000077, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x10000077, 8) | exact |
| 1 | 0x729bd4 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x938800, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x938800, 8) | inferred |
| 2 | 0x729bd4 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x729bd4 | (unique, 0x10000067, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x729bd4 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 5 | 0x729bd4 | (unique, 0x10000077, 8) = cast((unique, 0x10000037, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000037, 8) | inferred |
| 6 | 0x729bd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x729bd8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x729bdc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x729bdc | if ((unique, 0x31600, 1)) goto (ram, 0x729be4, 1) |  | (ram, 0x729be4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x729be0 | (ram, 0x32e120, 8)((unique, 0x1000007f, 8), (unique, 0x10000087, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | inferred |
| 11 | 0x729be0 | (unique, 0x1000007f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x729be0 | (unique, 0x10000087, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x729be4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x729be4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 15 | 0x729be8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 16 | 0x729be8 | if ((unique, 0x30c00, 1)) goto (ram, 0x729c08, 1) |  | (ram, 0x729c08, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x729be8 | (unique, 0x1000002c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x729bf4 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x1000002f, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x1000002f, 8) | inferred |
| 19 | 0x729bf4 | (unique, 0x1000002f, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x1000002f, 8) | (const, 0x8608c0, 8) | inferred |
| 20 | 0x729bf8 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x729bfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x729bfc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 23 | 0x729c00 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 24 | 0x729c04 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 25 | 0x729c04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 26 | 0x729c14 | (ram, 0x31e360, 8)((unique, 0x1000008f, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000008f, 8) | inferred |
| 27 | 0x729c14 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x729c14 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x729bb4\n0x729bdc"]
    BB1["Block 1\n0x729be0\n0x729be0"]
    BB2["Block 2\n0x729be4\n0x729be8"]
    BB3["Block 3\n0x729bec\n0x729c04"]
    BB4["Block 4\n0x729c08\n0x729c14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x729bb4 | 0x729bdc | 0 | 2 |
| 1 | 0x729be0 | 0x729be0 | 1 | 1 |
| 2 | 0x729be4 | 0x729be8 | 2 | 2 |
| 3 | 0x729bec | 0x729c04 | 1 | 1 |
| 4 | 0x729c08 | 0x729c14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x729bb4\n0x729bdf"]
    BB1["Block 1\n0x729be0\n0x729be3"]
    BB2["Block 2\n0x729be4\n0x729beb"]
    BB3["Block 3\n0x729bec\n0x729c07"]
    BB4["Block 4\n0x729c08\n0x729c17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x729bb4 | 0x729bdf | 11 |
| 1 | 0x729be0 | 0x729be3 | 1 |
| 2 | 0x729be4 | 0x729beb | 2 |
| 3 | 0x729bec | 0x729c07 | 7 |
| 4 | 0x729c08 | 0x729c17 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangFollower * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006f, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexGangFollower["~CTaskComplexGangFollower"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexGangFollower -->|"call"| CleanUpOldReference_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    _CTaskComplexGangFollower -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskComplexGangFollower -->|"call"| RemoveAnimBlockRef_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexGangFollower -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x729be0` | No | Yes | CleanUpOldReference |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x729bf4` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x729bf8` | No | Yes | RemoveAnimBlockRef |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x729c14` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882378` | — | — | INDIRECTION | No | Yes |
| `0x8f8a60` | — | — | DATA | No | Yes |
| `0x938800` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGangFollower::~CTaskComplexGangFollower | CTaskComplexGangFollower | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangFollower`

```mermaid
classDiagram
    class CTaskComplexGangFollower {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGangFollower()
        CalculateOffsetPosition()
        SetFollowLeader()
        CTaskComplexGangFollower()
        virtual ~CTaskComplexGangFollower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9387f0`
