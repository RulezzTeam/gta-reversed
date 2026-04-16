# Function: `CTaskComplexChat`

> **Qualified Name:** `CTaskComplexChat::CTaskComplexChat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x750b44` |
| **Signature** | `void CTaskComplexChat(CTaskComplexChat * this, bool8 isChatter, CPed * pPartner, int32 stage, Int16 GlobalSpeechContext)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexChat` |
| **Class** | `CTaskComplexChat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x750b44` .. `0x750bbb` |

## Function Metadata

**Comment:**

TaskPartner.cpp:1121
DWARF DIE: 1019f48
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexChat(CTaskComplexChat * this, bool8 isChatter, CPed * pPartner, int32 stage, Int16 GlobalSpeechContext)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x750b44
 * Qualified namespace: CTaskComplexChat
 * Class / struct (namespace): CTaskComplexChat
 * Signature: void CTaskComplexChat(CTaskComplexChat * this, bool8 isChatter, CPed * pPartner, int32 stage, Int16 GlobalSpeechContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskComplexChat * | CTaskComplexChat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:1121
   DWARF DIE: 1019f48
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexChat(CTaskComplexChat * this, bool8 isChatter, CPed *
   pPartner, int32 stage, Int16 GlobalSpeechContext) */

void __thiscall
CTaskComplexChat::CTaskComplexChat
          (CTaskComplexChat *this,bool8 isChatter,CPed *pPartner,int32 stage,
          Int16 GlobalSpeechContext)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_isChatter = isChatter;
  (this->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskComplexChat_0093aa40
  ;
  this->m_pPartner = pPartner;
  this->m_stage = stage;
  this->m_GlobalSpeechContext = GlobalSpeechContext;
  if (pPartner != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPartner,(CEntity **)&this->m_pPartner);
  }
  this->m_taskFinished = '\0';
  this->m_timeout = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750b6c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000063, 8)` | Direct function call |
| 1 | `0x750b6c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x750b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 3 | `0x750b7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x750b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000006b, 8)` | Store value to memory address |
| 5 | `0x750b84` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x93aa40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x750b84` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x750b84` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x750b84` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x750b84` | **CAST** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 10 | `0x750b88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 11 | `0x750b88` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x750b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 13 | `0x750b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x750b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2)` | Store value to memory address |
| 15 | `0x750b90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x750b94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x750b94` | **CBRANCH** | `` | `(ram, 0x750ba0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x750b9c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000073, 8), (unique, 0x1000007b, 8)` | Direct function call |
| 19 | `0x750b9c` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 20 | `0x750b9c` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x750ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x750ba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x750ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x750ba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x750bb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pPartner | (register, 0x4010, 8) | ? | — | 53 | 192 | 139 |
| isChatter | (register, 0x4008, 1) | ? | — | 41 | 41 | 0 |
| GlobalSpeechContext | (register, 0x4020, 2) | ? | — | 58 | 58 | 0 |
| stage | (register, 0x4018, 4) | ? | — | 55 | 55 | 0 |
| this | (register, 0x4000, 8) | ? | — | 181 | 190 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPartner | CPed * | 1 |
| isChatter | typedef bool8 uchar | 1 |
| GlobalSpeechContext | typedef Int16 sword | 1 |
| stage | typedef int32 sdword | 1 |
| this | CTaskComplexChat * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x750b44 | — |
| block_1 | BlockNode | B1 | 0x750b98 | — |
| block_2 | BlockNode | B2 | 0x750ba0 | — |
| stmt_0 | StmtNode | call | 0x750b6c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000063, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x750b6c | 1 |
| expr_3 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x750b7c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x750b7c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x750b84 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x750b84 | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x93aa40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x750b84 | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x750b84 | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x750b84 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x750b84 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_20 | StmtNode | store | 0x750b88 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x750b88 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x750b8c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x750b8c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | store | 0x750b90 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x750b90 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x750b94 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x750b94 | 17 |
| expr_35 | ExprNode | None (ram, 0x750ba0, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x750b9c | 18 |
| expr_37 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000073, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x750b9c | 19 |
| expr_39 | ExprNode | (unique, 0x10000073, 8) (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x750b9c | 20 |
| expr_41 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | store | 0x750ba0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x750ba0 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_46 | StmtNode | store | 0x750ba4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x750ba4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | return | 0x750bb8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x750b6c | (ram, 0x329ba0, 8)((unique, 0x10000063, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000063, 8) | inferred |
| 1 | 0x750b6c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x750b7c | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 3 | 0x750b7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x750b84 | *((unique, 0x1000005b, 8)) = (unique, 0x1000006b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x1000006b, 8) | exact |
| 5 | 0x750b84 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x93aa40, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x93aa40, 8) | inferred |
| 6 | 0x750b84 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x750b84 | (unique, 0x10000053, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 8 | 0x750b84 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 9 | 0x750b84 | (unique, 0x1000006b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000013, 8) | inferred |
| 10 | 0x750b88 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 11 | 0x750b88 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x750b8c | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 13 | 0x750b8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x750b90 | *((unique, 0xbe00, 8)) = (register, 0x4020, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2) | exact |
| 15 | 0x750b90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x750b94 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 17 | 0x750b94 | if ((unique, 0x31600, 1)) goto (ram, 0x750ba0, 1) |  | (ram, 0x750ba0, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x750b9c | (ram, 0x325aa0, 8)((unique, 0x10000073, 8), (unique, 0x1000007b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000073, 8), (unique, 0x1000007b, 8) | inferred |
| 19 | 0x750b9c | (unique, 0x10000073, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000073, 8) | (register, 0x4010, 8) | inferred |
| 20 | 0x750b9c | (unique, 0x1000007b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x750ba0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 22 | 0x750ba0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 23 | 0x750ba4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 24 | 0x750ba4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 25 | 0x750bb8 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x750b44\n0x750b94"]
    BB1["Block 1\n0x750b98\n0x750b9c"]
    BB2["Block 2\n0x750ba0\n0x750bb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x750b44 | 0x750b94 | 0 | 2 |
| 1 | 0x750b98 | 0x750b9c | 1 | 1 |
| 2 | 0x750ba0 | 0x750bb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x750b44\n0x750b97"]
    BB1["Block 1\n0x750b98\n0x750b9f"]
    BB2["Block 2\n0x750ba0\n0x750bbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x750b44 | 0x750b97 | 21 |
| 1 | 0x750b98 | 0x750b9f | 2 |
| 2 | 0x750ba0 | 0x750bbb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPartner | CPed * |
| parameter | isChatter | typedef bool8 uchar |
| parameter | GlobalSpeechContext | typedef Int16 sword |
| parameter | stage | typedef int32 sdword |
| parameter | this | CTaskComplexChat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexChat["CTaskComplexChat"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexChat -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexChat -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x750b6c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x750b9c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883a30` | — | — | INDIRECTION | No | Yes |
| `0x8fe968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexChat::CTaskComplexChat | CTaskComplexChat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexChat`

```mermaid
classDiagram
    class CTaskComplexChat {
        CTaskComplex super_CTaskComplex
        bool8 m_isChatter
        CPed * m_pPartner
        int32 m_stage
        Int16 m_GlobalSpeechContext
        CTaskComplexChat()
        virtual ~CTaskComplexChat()
        virtual ~CTaskComplexChat()
        virtual Clone()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aa30`
