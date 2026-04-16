# Function: `Init`

> **Qualified Name:** `CRunningScript::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2818` |
| **Signature** | `void Init(CRunningScript * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4f2818` .. `0x4f2897` |

## Function Metadata

**Comment:**

script.cpp:2918
DWARF DIE: 604fee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(CRunningScript * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f2818
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void Init(CRunningScript * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CRunningScript * | CRunningScript
 */

/* script.cpp:2918
   DWARF DIE: 604fee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(CRunningScript * this) */

void __thiscall CRunningScript::Init(CRunningScript *this)

{
                    /* Unresolved local var: UInt16 loop@[???] */
  this->ScriptName[6] = '\0';
  this->ActivateTime = 0;
  builtin_memcpy(this->ScriptName,"noname",6);
  this->pNext = (CRunningScript *)0x0;
  this->pPrevious = (CRunningScript *)0x0;
  memset(&this->BaseAddressOfThisScript,0,0x52);
  this->bActive = '\0';
  this->CmpFlag = '\0';
  this->IsThisAMissionScript = '\0';
  this->bIsThisAStreamedScript = '\0';
  this->bIsThisAMiniGameScript = '\0';
  this->ScriptBrainType = -1;
  memset(this->Locals,0,0xa8);
  this->DoneDeatharrest = '\0';
  this->EndOfScriptedCutscenePC = 0;
  this->AndOrState = 0;
  this->NotForLatestExpression = '\0';
  this->DeatharrestCheckEnabled = '\x01';
  this->ThisMustBeTheOnlyMissionRunning = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f2834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4f2840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x4f2840` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f2840` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001a, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4f2844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x4f2844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f2848` | **CALLOTHER** | `(unique, 0x100000fa, 8)` | `(const, 0x10000000, 4), (const, 0x7d775f2004f2848, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x4f2848` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x100000ba, 8), (unique, 0x100000fa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x4f284c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f2850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x4f2850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x4f2850` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f2850` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f2854` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 14 | `0x4f285c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4f2868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x4f2868` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4f2868` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f2868` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f2868` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x117, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4f2868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x4f2868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x4f2868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x4f286c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x4f286c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4f2870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 26 | `0x4f2870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4f2874` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 28 | `0x4f287c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x4f287c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4f2880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x4f2880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4f2884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 2)` | Store value to memory address |
| 33 | `0x4f2884` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4f2884` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4f2884` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x123, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4f2884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x4f2884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x4f2888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x4f2888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4f2894` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 152 | 196 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 19

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f2818 | — |
| stmt_0 | StmtNode | assignment | 0x4f2834 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | store | 0x4f2840 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f2840 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f2840 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001a, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4f2844 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f2844 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4f2848 | 6 |
| expr_13 | ExprNode | (unique, 0x100000fa, 8) (const, 0x10000000, 4), (const, 0x7d775f2004f2848, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4f2848 | 7 |
| expr_15 | ExprNode | None (const, 0x10000003, 4), (unique, 0x100000ba, 8), (unique, 0x100000fa, 8)... | — | — |
| stmt_16 | StmtNode | assignment | 0x4f284c | 8 |
| expr_17 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4f2850 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4f2850 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f2850 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f2850 | 12 |
| expr_25 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x4f2854 | 13 |
| expr_27 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x52, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f285c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_30 | StmtNode | store | 0x4f2868 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f2868 | 16 |
| expr_33 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x114, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f2868 | 17 |
| expr_35 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f2868 | 18 |
| expr_37 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x116, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f2868 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x117, 8) | — | — |
| stmt_40 | StmtNode | store | 0x4f2868 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | store | 0x4f2868 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x4f2868 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x4f286c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f286c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_50 | StmtNode | store | 0x4f2870 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f2870 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x119, 8) | — | — |
| stmt_54 | StmtNode | call | 0x4f2874 | 27 |
| expr_55 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x4f287c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f287c | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_60 | StmtNode | store | 0x4f2880 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f2880 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_64 | StmtNode | store | 0x4f2884 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f2884 | 33 |
| expr_67 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f2884 | 34 |
| expr_69 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f2884 | 35 |
| expr_71 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x123, 8) | — | — |
| stmt_72 | StmtNode | store | 0x4f2884 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x4f2884 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | store | 0x4f2888 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f2888 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_80 | StmtNode | return | 0x4f2894 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f2834 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 1 | 0x4f2840 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 2 | 0x4f2840 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4f2840 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000001a, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001a, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 4 | 0x4f2844 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 5 | 0x4f2844 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 6 | 0x4f2848 | (unique, 0x100000fa, 8) = (const, 0x10000000, 4)((const, 0x7d775f2004f2848, 8)) | (unique, 0x100000fa, 8) | (const, 0x10000000, 4), (const, 0x7d775f2004f2848, 8) | inferred |
| 7 | 0x4f2848 | (const, 0x10000003, 4)((unique, 0x100000ba, 8), (unique, 0x100000fa, 8), (const, 0x6, 4)) |  | (const, 0x10000003, 4), (unique, 0x100000ba, 8), (unique, 0x100000f... | inferred |
| 8 | 0x4f284c | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x4f2850 | *((unique, 0x1000004a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 8) | exact |
| 10 | 0x4f2850 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 11 | 0x4f2850 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4f2850 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4f2854 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x52, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 14 | 0x4f285c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 15 | 0x4f2868 | *((unique, 0x10000102, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 1) | exact |
| 16 | 0x4f2868 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x114, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x114, 8) | inferred |
| 17 | 0x4f2868 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 18 | 0x4f2868 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x116, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x116, 8) | inferred |
| 19 | 0x4f2868 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x117, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x117, 8) | inferred |
| 20 | 0x4f2868 | *((unique, 0x1000010a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 1) | exact |
| 21 | 0x4f2868 | *((unique, 0x10000112, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1) | exact |
| 22 | 0x4f2868 | *((unique, 0x1000011a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1) | exact |
| 23 | 0x4f286c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 24 | 0x4f286c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 25 | 0x4f2870 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 26 | 0x4f2870 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x119, 8) | inferred |
| 27 | 0x4f2874 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa8, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 28 | 0x4f287c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x4f287c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 30 | 0x4f2880 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 31 | 0x4f2880 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 32 | 0x4f2884 | *((unique, 0x10000122, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 2) | exact |
| 33 | 0x4f2884 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 34 | 0x4f2884 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 35 | 0x4f2884 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x123, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x123, 8) | inferred |
| 36 | 0x4f2884 | *((unique, 0x1000012a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 1) | exact |
| 37 | 0x4f2884 | *((unique, 0x10000132, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x1, 1) | exact |
| 38 | 0x4f2888 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x4f2888 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 40 | 0x4f2894 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2818\n0x4f2894"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2818 | 0x4f2894 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2818\n0x4f2897"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f2818 | 0x4f2897 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| global_write | addr: (unique, 0x1000004a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0x10000112, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    None_callee[""]
    Init -->|"call"| None_callee
    None_callee[""]
    Init -->|"call"| None_callee
    memset_callee["memset"]
    Init -->|"call"| memset_callee
    memset_callee["memset"]
    Init -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x4f2848` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x4f2848` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4f2854` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4f2874` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872998` | — | — | INDIRECTION | No | Yes |
| `0x8b8848` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRunningScript::Init | CRunningScript | WRITE | Yes | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

