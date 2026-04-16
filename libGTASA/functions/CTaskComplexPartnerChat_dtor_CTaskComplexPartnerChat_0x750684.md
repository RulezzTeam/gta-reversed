# Function: `~CTaskComplexPartnerChat`

> **Qualified Name:** `CTaskComplexPartnerChat::~CTaskComplexPartnerChat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x750684` |
| **Signature** | `void ~CTaskComplexPartnerChat(CTaskComplexPartnerChat * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartnerChat` |
| **Class** | `CTaskComplexPartnerChat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x750684` .. `0x7506f7` |

## Function Metadata

**Comment:**

TaskPartner.cpp:953
DWARF DIE: 1019c1a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexPartnerChat(CTaskComplexPartnerChat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x750684
 * Qualified namespace: CTaskComplexPartnerChat
 * Class / struct (namespace): CTaskComplexPartnerChat
 * Signature: void ~CTaskComplexPartnerChat(CTaskComplexPartnerChat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleasePedConversation @ 0x31c3c0 | CAEPedSpeechAudioEntity
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ? @ (unique, 0x100000f7, 8) | (global)
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: undefined * * | undefined
 * TYPE: CPed * * | CPed
 * TYPE: char | char
 * TYPE: CTaskComplexPartnerChat * | CTaskComplexPartnerChat
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexPartnerChat": ignoring multiple overlapping fields */
/* TaskPartner.cpp:953
   DWARF DIE: 1019c1a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexPartnerChat(CTaskComplexPartnerChat * this) */

void __thiscall CTaskComplexPartnerChat::~CTaskComplexPartnerChat(CTaskComplexPartnerChat *this)

{
  char cVar1;
  CPed *this_00;
  CPed **ppAddress;
  undefined **ppuVar2;
  
  cVar1 = (this->super_CTaskComplexPartner).field_0x86;
  (this->super_CTaskComplexPartner).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPartnerChat_0093a9b0;
  if ((cVar1 != '\0') && (this->m_chatStarted != '\0')) {
    CAEPedSpeechAudioEntity::ReleasePedConversation();
  }
                    /* Begin: inline void ~CTaskComplexPartner(CTaskComplexPartner * this) */
  ppuVar2 = &PTR__CTaskComplexPartner_0093a800;
  (this->super_CTaskComplexPartner).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPartner_0093a800;
  ppAddress = &(this->super_CTaskComplexPartner).m_pPartner;
  this_00 = *ppAddress;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)ppAddress);
    ppuVar2 = (this->super_CTaskComplexPartner).super_CTaskComplex.super_CTask._vptr_CTask;
  }
  (*(code *)ppuVar2[0xe])(this);
  CTaskComplex::~CTaskComplex((CTaskComplex *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x750698` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x750698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000037, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7506a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8), (unique, 0x100000d7, 8)` | Store value to memory address |
| 4 | `0x7506a4` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x93a9b0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7506a4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7506a4` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7506a4` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7506a4` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7506a4` | **CAST** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 10 | `0x7506a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x7506a8` | **CBRANCH** | `` | `(ram, 0x7506b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7506ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7506ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7506b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x7506b0` | **CBRANCH** | `` | `(ram, 0x7506b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7506b4` | **CALL** | `` | `(ram, 0x31c3c0, 8)` | Direct function call |
| 17 | `0x7506c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7506c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8), (unique, 0x100000df, 8)` | Store value to memory address |
| 19 | `0x7506c8` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7506c8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7506c8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7506c8` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7506c8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7506c8` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 25 | `0x7506cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 26 | `0x7506cc` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7506cc` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000005f, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7506d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x7506d0` | **CBRANCH** | `` | `(ram, 0x7506dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7506d4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000e7, 8), (unique, 0x100000ef, 8)` | Direct function call |
| 31 | `0x7506d4` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x7506d4` | **CAST** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x7506d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 34 | `0x7506d8` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7506d8` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7506d8` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7506d8` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7506dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x7506dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7506dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7506e4` | **CALLIND** | `` | `(unique, 0x100000f7, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x7506e4` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 43 | `0x7506f4` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000ff, 8)` | Direct function call |
| 44 | `0x7506f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x7506f4` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppuVar2 | (unique, 0x23700, 8) | ? | — | 48 | 145 | 97 |
| ppuVar2 | (register, 0x4040, 8) | ? | — | 145 | 190 | 45 |
| ppuVar2 | (register, 0x4040, 8) | ? | — | 61 | 145 | 84 |
| ppAddress | (register, 0x4008, 8) | ? | — | 55 | 200 | 145 |
| this_00 | (register, 0x4000, 8) | ? | — | 55 | 199 | 144 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 19 | 32 | 13 |
| this | (register, 0x4000, 8) | ? | — | 67 | 202 | 135 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerChat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppuVar2 | (register, 0x4040, 8) | 0x7506dc | PTRADD@0x7506dc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x750684 | — |
| block_1 | BlockNode | B1 | 0x7506ac | — |
| block_2 | BlockNode | B2 | 0x7506b4 | — |
| block_3 | BlockNode | B3 | 0x7506b8 | — |
| block_4 | BlockNode | B4 | 0x7506d4 | — |
| block_5 | BlockNode | B5 | 0x7506dc | — |
| stmt_0 | StmtNode | load | 0x750698 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x750698 | 1 |
| expr_3 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x750698 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000037, 8), (const, 0x86, 8) | — | — |
| stmt_6 | StmtNode | store | 0x7506a4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bf, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7506a4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x93a9b0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7506a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7506a4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7506a4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7506a4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7506a4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7506a8 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x7506a8 | 11 |
| expr_23 | ExprNode | None (ram, 0x7506b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7506ac | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7506ac | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7506b0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7506b0 | 15 |
| expr_31 | ExprNode | None (ram, 0x7506b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7506b4 | 16 |
| expr_33 | ExprNode | None (ram, 0x31c3c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7506c4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7506c8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c7, 8), (unique, 0x100000df, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7506c8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7506c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7506c8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7506c8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000af, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7506c8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7506c8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000027, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7506cc | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7506cc | 26 |
| expr_53 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7506cc | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (unique, 0x1000005f, 8), (const, 0x48, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7506d0 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7506d0 | 29 |
| expr_59 | ExprNode | None (ram, 0x7506dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x7506d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000e7, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7506d4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7506d4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7506d8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7506d8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7506d8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7506d8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7506d8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7506dc | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7506dc | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7506dc | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x7506e4 | 41 |
| expr_83 | ExprNode | None (unique, 0x100000f7, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7506e4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | call | 0x7506f4 | 43 |
| expr_87 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000ff, 8) | — | — |
| stmt_88 | StmtNode | return | 0x7506f4 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7506f4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x750698 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x750698 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x750698 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x86, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000037, 8), (const, 0x86, 8) | inferred |
| 3 | 0x7506a4 | *((unique, 0x100000bf, 8)) = (unique, 0x100000d7, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bf, 8), (unique, 0x100000d7, 8) | exact |
| 4 | 0x7506a4 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x93a9b0, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x93a9b0, 8) | inferred |
| 5 | 0x7506a4 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7506a4 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7506a4 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7506a4 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7506a4 | (unique, 0x100000d7, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000002f, 8) | inferred |
| 10 | 0x7506a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x7506a8 | if ((unique, 0x31500, 1)) goto (ram, 0x7506b8, 1) |  | (ram, 0x7506b8, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x7506ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7506ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 14 | 0x7506b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x7506b0 | if ((unique, 0x31500, 1)) goto (ram, 0x7506b8, 1) |  | (ram, 0x7506b8, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x7506b4 | (ram, 0x31c3c0, 8)() |  | (ram, 0x31c3c0, 8) | inferred |
| 17 | 0x7506c4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 18 | 0x7506c8 | *((unique, 0x100000c7, 8)) = (unique, 0x100000df, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c7, 8), (unique, 0x100000df, 8) | exact |
| 19 | 0x7506c8 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 20 | 0x7506c8 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7506c8 | (unique, 0x10000087, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7506c8 | (unique, 0x100000af, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7506c8 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7506c8 | (unique, 0x100000df, 8) = cast((unique, 0x10000027, 8)) | (unique, 0x100000df, 8) | (unique, 0x10000027, 8) | inferred |
| 25 | 0x7506cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 26 | 0x7506cc | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7506cc | (register, 0x4008, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (unique, 0x1000005f, 8), (const, 0x48, 8) | inferred |
| 28 | 0x7506d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7506d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7506dc, 1) |  | (ram, 0x7506dc, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x7506d4 | (ram, 0x32e120, 8)((unique, 0x100000e7, 8), (unique, 0x100000ef, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000e7, 8), (unique, 0x100000ef, 8) | inferred |
| 31 | 0x7506d4 | (unique, 0x100000e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x7506d4 | (unique, 0x100000ef, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x7506d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 34 | 0x7506d8 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7506d8 | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7506d8 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7506d8 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7506dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x7506dc | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 40 | 0x7506dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7506e4 | (unique, 0x100000f7, 8)((register, 0x4000, 8)) |  | (unique, 0x100000f7, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x7506e4 | (unique, 0x100000f7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000f7, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x7506f4 | (ram, 0x31e360, 8)((unique, 0x100000ff, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000ff, 8) | inferred |
| 44 | 0x7506f4 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x7506f4 | (unique, 0x100000ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x750684\n0x7506a8"]
    BB1["Block 1\n0x7506ac\n0x7506b0"]
    BB2["Block 2\n0x7506b4\n0x7506b4"]
    BB3["Block 3\n0x7506b8\n0x7506d0"]
    BB4["Block 4\n0x7506d4\n0x7506d8"]
    BB5["Block 5\n0x7506dc\n0x7506f4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x750684 | 0x7506a8 | 0 | 2 |
| 1 | 0x7506ac | 0x7506b0 | 1 | 2 |
| 2 | 0x7506b4 | 0x7506b4 | 1 | 1 |
| 3 | 0x7506b8 | 0x7506d0 | 3 | 2 |
| 4 | 0x7506d4 | 0x7506d8 | 1 | 1 |
| 5 | 0x7506dc | 0x7506f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x750684\n0x7506ab"]
    BB1["Block 1\n0x7506ac\n0x7506b3"]
    BB2["Block 2\n0x7506b4\n0x7506b7"]
    BB3["Block 3\n0x7506b8\n0x7506d3"]
    BB4["Block 4\n0x7506d4\n0x7506db"]
    BB5["Block 5\n0x7506dc\n0x7506f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x750684 | 0x7506ab | 10 |
| 1 | 0x7506ac | 0x7506b3 | 2 |
| 2 | 0x7506b4 | 0x7506b7 | 1 |
| 3 | 0x7506b8 | 0x7506d3 | 7 |
| 4 | 0x7506d4 | 0x7506db | 2 |
| 5 | 0x7506dc | 0x7506f7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerChat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000bf, 8) |
| call_arg | callee: (ram, 0x31c3c0, 8) |
| global_write | addr: (unique, 0x100000c7, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (unique, 0x100000f7, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexPartnerChat["~CTaskComplexPartnerChat"]
    ReleasePedConversation_callee["ReleasePedConversation"]
    _CTaskComplexPartnerChat -->|"call"| ReleasePedConversation_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexPartnerChat -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    _CTaskComplexPartnerChat --->|"indirect"| None_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexPartnerChat -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleasePedConversation` | `CAEPedSpeechAudioEntity` | `0x31c3c0` | `0x7506b4` | No | Yes | ReleasePedConversation |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7506d4` | No | Yes | CleanUpOldReference |
| `(unique, 0x100000f7, 8)` | `—` | `(unique, 0x100000f7, 8)` | `0x7506e4` | Yes | No |  |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x7506f4` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883a10` | — | — | INDIRECTION | No | Yes |
| `0x8fe8d0` | — | — | DATA | No | Yes |
| `0x93a9b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPartnerChat::~CTaskComplexPartnerChat | CTaskComplexPartnerChat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartnerChat`

```mermaid
classDiagram
    class CTaskComplexPartnerChat {
        CTaskComplexPartner super_CTaskComplexPartner
        bool8 m_useAudio
        bool8 m_defaultToNonAudio
        bool8 m_chatStarted
        undefined ?
        CreateTask()
        CTaskComplexPartnerChat()
        CreateTask()
        CTaskComplexPartnerChat()
        virtual ~CTaskComplexPartnerChat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a9a0`
