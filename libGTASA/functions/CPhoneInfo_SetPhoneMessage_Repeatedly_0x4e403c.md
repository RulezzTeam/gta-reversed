# Function: `SetPhoneMessage_Repeatedly`

> **Qualified Name:** `CPhoneInfo::SetPhoneMessage_Repeatedly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e403c` |
| **Signature** | `void SetPhoneMessage_Repeatedly(CPhoneInfo * this, Int32 Index, GxtChar * pMessage1, GxtChar * pMessage2, GxtChar * pMessage3, GxtChar * pMessage4, GxtChar * pMessage5, GxtChar * pMessage6)` |
| **Return Type** | `void` |
| **Namespace** | `CPhoneInfo` |
| **Class** | `CPhoneInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4e403c` .. `0x4e407f` |

## Function Metadata

**Comment:**

phones.cpp:587
DWARF DIE: 5ab024
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetPhoneMessage_Repeatedly(CPhoneInfo * this, Int32 Index, GxtChar * pMessage1, GxtChar * pMessage2, GxtChar * pMessage3, GxtChar * pMessage4, GxtChar * pMessage5, GxtChar * pMessage6)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e403c
 * Qualified namespace: CPhoneInfo
 * Class / struct (namespace): CPhoneInfo
 * Signature: void SetPhoneMessage_Repeatedly(CPhoneInfo * this, Int32 Index, GxtChar * pMessage1, GxtChar * pMessage2, GxtChar * pMessage3, GxtChar * pMessage4, GxtChar * pMessage5, GxtChar * pMessage6)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GxtChar * | GxtChar
 * TYPE: ePhoneState | ePhoneState
 * TYPE: CPhoneInfo * | CPhoneInfo
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* phones.cpp:587
   DWARF DIE: 5ab024
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetPhoneMessage_Repeatedly(CPhoneInfo * this, Int32 Index, GxtChar
   * pMessage1, GxtChar * pMessage2, GxtChar * pMessage3, GxtChar * pMessage4, GxtChar * pMessage5,
   GxtChar * pMessage6) */

void __thiscall
CPhoneInfo::SetPhoneMessage_Repeatedly
          (CPhoneInfo *this,Int32 Index,GxtChar *pMessage1,GxtChar *pMessage2,GxtChar *pMessage3,
          GxtChar *pMessage4,GxtChar *pMessage5,GxtChar *pMessage6)

{
  ePhoneState eVar1;
  
  if (pMessage1 == (GxtChar *)0x0) {
    eVar1 = SCRIPT_DISABLED;
  }
  else {
    this->ms_aPhone[Index].apMessages[0] = pMessage1;
    this->ms_aPhone[Index].apMessages[1] = pMessage2;
    this->ms_aPhone[Index].apMessages[2] = pMessage3;
    this->ms_aPhone[Index].apMessages[3] = pMessage4;
    this->ms_aPhone[Index].apMessages[4] = pMessage5;
    this->ms_aPhone[Index].apMessages[5] = pMessage6;
    eVar1 = SCRIPT_RINGING_MESSAGEREPEATEDLY;
  }
  this->ms_aPhone[Index].nState = eVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e403c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4e403c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4e403c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4e403c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4e403c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4e403c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4e403c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4e4040` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x4e4040` | **CBRANCH** | `` | `(ram, 0x4e406c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4e404c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4010, 8)` | Store value to memory address |
| 10 | `0x4e404c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e404c` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4e404c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000110, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4e4050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 8)` | Store value to memory address |
| 14 | `0x4e4050` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4e4050` | **PTRADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4e4050` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4e4050` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000128, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4e4054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4020, 8)` | Store value to memory address |
| 19 | `0x4e4054` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4e4054` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4e4054` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4e4054` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4e4058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4028, 8)` | Store value to memory address |
| 24 | `0x4e4058` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4e4058` | **PTRADD** | `(unique, 0x10000150, 8)` | `(unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4e4058` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4e4058` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4e405c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4030, 8)` | Store value to memory address |
| 29 | `0x4e405c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4e405c` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4e405c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4e405c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000170, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4e4060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4038, 8)` | Store value to memory address |
| 34 | `0x4e4060` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4e4060` | **PTRADD** | `(unique, 0x10000180, 8)` | `(unique, 0x100000e0, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4e4060` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4e4060` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000188, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4e4064` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 39 | `0x4e4068` | **BRANCH** | `` | `(ram, 0x4e4070, 1)` | Unconditional jump to target address |
| 40 | `0x4e406c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 41 | `0x4e4070` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4e4078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 43 | `0x4e4078` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4e4078` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000100, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4e4078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4e407c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMessage4 | (register, 0x4028, 8) | ? | — | 17 | 17 | 0 |
| pMessage3 | (register, 0x4020, 8) | ? | — | 14 | 14 | 0 |
| pMessage6 | (register, 0x4038, 8) | ? | — | 23 | 23 | 0 |
| pMessage5 | (register, 0x4030, 8) | ? | — | 20 | 20 | 0 |
| eVar1 | (register, 0x4048, 4) | ? | — | 30 | 48 | 18 |
| eVar1 | (register, 0x4048, 4) | ? | — | 48 | 49 | 1 |
| eVar1 | (register, 0x4048, 4) | ? | — | 47 | 48 | 1 |
| this | (register, 0x4000, 8) | ? | — | 63 | 82 | 19 |
| Index | (register, 0x4008, 4) | ? | — | 108 | 114 | 6 |
| pMessage2 | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pMessage1 | (register, 0x4010, 8) | ? | — | 1 | 8 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMessage4 | GxtChar * | 1 |
| pMessage3 | GxtChar * | 1 |
| pMessage6 | GxtChar * | 1 |
| pMessage5 | GxtChar * | 1 |
| this | CPhoneInfo * | 1 |
| Index | typedef Int32 sdword | 1 |
| pMessage2 | GxtChar * | 1 |
| pMessage1 | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar1 | (register, 0x4048, 4) | 0x4e4070 | STORE@0x4e4078 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e403c | — |
| block_1 | BlockNode | B1 | 0x4e406c | — |
| block_2 | BlockNode | B2 | 0x4e4044 | — |
| block_3 | BlockNode | B3 | 0x4e4070 | — |
| stmt_0 | StmtNode | assignment | 0x4e403c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e403c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e403c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e403c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e403c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e403c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e403c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e4040 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4e4040 | 8 |
| expr_17 | ExprNode | None (ram, 0x4e406c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | store | 0x4e404c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e404c | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e404c | 11 |
| expr_23 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000068, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x4e404c | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000110, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4e4050 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e4050 | 14 |
| expr_29 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e4050 | 15 |
| expr_31 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000080, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x4e4050 | 16 |
| expr_33 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e4050 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000128, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4e4054 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4020, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e4054 | 19 |
| expr_39 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e4054 | 20 |
| expr_41 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000098, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x4e4054 | 21 |
| expr_43 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e4054 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x4e4058 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4028, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e4058 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e4058 | 25 |
| expr_51 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000b0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x4e4058 | 26 |
| expr_53 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0xc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e4058 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x4e405c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4030, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e405c | 29 |
| expr_59 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e405c | 30 |
| expr_61 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000c8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x4e405c | 31 |
| expr_63 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0xc, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e405c | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000170, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4e4060 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4038, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e4060 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e4060 | 35 |
| expr_71 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000e0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x4e4060 | 36 |
| expr_73 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e4060 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000188, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e4064 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 4) (const, 0x5, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4e4068 | 39 |
| expr_79 | ExprNode | None (ram, 0x4e4070, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e406c | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e4070 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_84 | StmtNode | store | 0x4e4078 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e4078 | 43 |
| expr_87 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e4078 | 44 |
| expr_89 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000100, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x4e4078 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8), (const, 0x48, 8) | — | — |
| stmt_92 | StmtNode | return | 0x4e407c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e403c | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x4e403c | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x4e403c | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x4e403c | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x4e403c | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x4e403c | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x4e403c | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x4e4040 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4e4040 | if ((unique, 0x31600, 1)) goto (ram, 0x4e406c, 1) |  | (ram, 0x4e406c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4e404c | *((unique, 0xcb00, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4010, 8) | exact |
| 10 | 0x4e404c | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4e404c | (unique, 0x10000110, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 12 | 0x4e404c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000110, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000110, 8), (const, 0xc, 8) | inferred |
| 13 | 0x4e4050 | *((unique, 0xcb00, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 8) | exact |
| 14 | 0x4e4050 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4e4050 | (unique, 0x10000120, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 16 | 0x4e4050 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0xc, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0xc, 8) | inferred |
| 17 | 0x4e4050 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000128, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000128, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4e4054 | *((unique, 0xcb00, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4020, 8) | exact |
| 19 | 0x4e4054 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4e4054 | (unique, 0x10000138, 8) = ptradd((unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 21 | 0x4e4054 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0xc, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0xc, 8) | inferred |
| 22 | 0x4e4054 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4e4058 | *((unique, 0xcb00, 8)) = (register, 0x4028, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4028, 8) | exact |
| 24 | 0x4e4058 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4e4058 | (unique, 0x10000150, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 26 | 0x4e4058 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0xc, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0xc, 8) | inferred |
| 27 | 0x4e4058 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000158, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4e405c | *((unique, 0xcb00, 8)) = (register, 0x4030, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4030, 8) | exact |
| 29 | 0x4e405c | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4e405c | (unique, 0x10000168, 8) = ptradd((unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 31 | 0x4e405c | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0xc, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0xc, 8) | inferred |
| 32 | 0x4e405c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000170, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000170, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4e4060 | *((unique, 0xcb00, 8)) = (register, 0x4038, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4038, 8) | exact |
| 34 | 0x4e4060 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x4e4060 | (unique, 0x10000180, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000e0, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 36 | 0x4e4060 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0xc, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0xc, 8) | inferred |
| 37 | 0x4e4060 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000188, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000188, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4e4064 | (register, 0x4048, 4) = copy((const, 0x5, 4)) | (register, 0x4048, 4) | (const, 0x5, 4) | inferred |
| 39 | 0x4e4068 | branch((ram, 0x4e4070, 1)) |  | (ram, 0x4e4070, 1) | inferred |
| 40 | 0x4e406c | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 41 | 0x4e4070 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 42 | 0x4e4078 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 43 | 0x4e4078 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x4e4078 | (unique, 0x10000198, 8) = ptradd((unique, 0x10000100, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000100, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 45 | 0x4e4078 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8), (const, 0x48, 8) | inferred |
| 46 | 0x4e407c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4e403c\n0x4e4040"]
    BB1["Block 1\n0x4e406c\n0x4e406c"]
    BB2["Block 2\n0x4e4044\n0x4e4068"]
    BB3["Block 3\n0x4e4070\n0x4e407c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e403c | 0x4e4040 | 0 | 2 |
| 1 | 0x4e406c | 0x4e406c | 1 | 1 |
| 2 | 0x4e4044 | 0x4e4068 | 1 | 1 |
| 3 | 0x4e4070 | 0x4e407c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4e403c\n0x4e4043"]
    BB1["Block 1\n0x4e4044\n0x4e406b"]
    BB2["Block 2\n0x4e406c\n0x4e406f"]
    BB3["Block 3\n0x4e4070\n0x4e407f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e403c | 0x4e4043 | 2 |
| 1 | 0x4e4044 | 0x4e406b | 10 |
| 2 | 0x4e406c | 0x4e406f | 1 |
| 3 | 0x4e4070 | 0x4e407f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMessage4 | GxtChar * |
| parameter | pMessage3 | GxtChar * |
| parameter | pMessage6 | GxtChar * |
| parameter | pMessage5 | GxtChar * |
| parameter | this | CPhoneInfo * |
| parameter | Index | typedef Int32 sdword |
| parameter | pMessage2 | GxtChar * |
| parameter | pMessage1 | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872500` | — | — | INDIRECTION | No | Yes |
| `0x8b7498` | — | — | DATA | No | Yes |

## Class Context: `CPhoneInfo`

```mermaid
classDiagram
    class CPhoneInfo {
        Int32 nNumPhones
        Int32 nNumScriptPhones
        CPhone[50] ms_aPhone
        CPhoneInfo()
        ~CPhoneInfo()
        Initialise()
        Shutdown()
        FindNearestFreePhone()
    }
    note "No inheritance relations found"
```

