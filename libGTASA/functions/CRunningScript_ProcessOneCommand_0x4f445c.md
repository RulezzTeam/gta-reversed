# Function: `ProcessOneCommand`

> **Qualified Name:** `CRunningScript::ProcessOneCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f445c` |
| **Signature** | `Int8 ProcessOneCommand(CRunningScript * this)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x4f445c` .. `0x4f44c7` |

## Function Metadata

**Comment:**

script.cpp:4545
DWARF DIE: 5ef370
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int8 ProcessOneCommand(CRunningScript * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f445c
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessOneCommand(CRunningScript * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessCommands2600To2699 @ 0x50bd74 | CRunningScript
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * TYPE: uint | uint
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: ulong | ulong
 */

/* script.cpp:4545
   DWARF DIE: 5ef370
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int8 ProcessOneCommand(CRunningScript * this) */

Int8 __thiscall CRunningScript::ProcessOneCommand(CRunningScript *this)

{
  uint CurrCommand;
  Int8 IVar1;
  ulong uVar2;
  uint uVar3;
  
                    /* Unresolved local var: Int8 ReturnValue@[???]
                       Unresolved local var: ScriptFunction fn@[???]
                       Unresolved local var: Int16 CurrentCommand@[???] */
  CTheScripts::CommandsExecuted = CTheScripts::CommandsExecuted + 1;
                    /* Begin: inline Int16 ReadInt16FromScript(UInt8 * * PC) */
  uVar3 = (uint)*(short *)this->PCPointer;
  CurrCommand = uVar3 & 0x7fff;
  this->PCPointer = (UInt8 *)((long)this->PCPointer + 2);
  this->NotForLatestExpression = (byte)(uVar3 >> 0xf) & 1;
  if (0xa8b < CurrCommand) {
    IVar1 = ProcessCommands2600To2699(this,CurrCommand);
    return IVar1;
  }
  uVar2 = (ulong)CurrCommand * 0x51eb851f >> 0x21 & 0x3ffffff0;
                    /* WARNING: Could not recover jumptable at 0x004f44c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  IVar1 = (**(code **)((long)ProcessOneCommand::processCommandFuncs + uVar2))
                    (this->ScriptName +
                     (*(long *)((long)ProcessOneCommand::processCommandFuncs + uVar2 + 8) >> 1) +
                     -0x10);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f4468` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xaff05a, 2), (const, 0x1, 2)` | Integer addition |
| 1 | `0x4f4470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x4f4470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f4474` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 4 | `0x4f4474` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x2, 8)` | Integer addition |
| 5 | `0x4f4474` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x4f4474` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 7 | `0x4f4474` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x4f4478` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 9 | `0x4f4478` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4f447c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 11 | `0x4f447c` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(unique, 0x22f00, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4f447c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f4480` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x4f4480` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x1000001c, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x4f4488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000001e, 1)` | Store value to memory address |
| 16 | `0x4f4488` | **SUBPIECE** | `(unique, 0x1000001c, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x4f4488` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4f4488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f448c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0xa8b, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 20 | `0x4f448c` | **CBRANCH** | `` | `(ram, 0x4f449c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4f4498` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x50bd74, 8), (register, 0x4000, 8), (unique, 0x24300, 4)` | Direct function call |
| 22 | `0x4f4498` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x4f4498` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 24 | `0x4f4498` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4f4498` | **COPY** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2)` | Direct copy/assignment of a value |
| 26 | `0x4f44a4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4f44a4` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x85000, 8), (const, 0x51eb851f, 8)` | Integer multiplication |
| 28 | `0x4f44a8` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x21, 8)` | Unsigned (logical) right bit shift |
| 29 | `0x4f44b0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ffffff0, 8)` | Bitwise AND |
| 30 | `0x4f44b8` | **INT_ADD** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (register, 0x4040, 8)` | Integer addition |
| 31 | `0x4f44b8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x92bb28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4f44b8` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 33 | `0x4f44b8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 34 | `0x4f44bc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 35 | `0x4f44bc` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (unique, 0x10000059, 8)` | Integer addition |
| 36 | `0x4f44bc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 37 | `0x4f44bc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x92bb28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4f44bc` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 39 | `0x4f44bc` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 40 | `0x4f44bc` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 41 | `0x4f44c0` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x48700, 8), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 42 | `0x4f44c0` | **INT_ADD** | `(unique, 0x10000061, 8)` | `(unique, 0x8c00, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 43 | `0x4f44c0` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4f44c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000069, 8), (unique, 0x10000061, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4f44c4` | **CALLIND** | `(register, 0x4000, 1)` | `(unique, 0x48400, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x4f44c4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x4f44c4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 48 | `0x4f44c4` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4f44c4` | **COPY** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 4) | ? | — | 22 | 147 | 125 |
| this | (register, 0x4000, 8) | ? | — | 54 | 188 | 134 |
| IVar1 | (register, 0x4000, 1) | ? | — | 94 | 123 | 29 |
| IVar1 | (register, 0x4000, 1) | ? | — | 54 | 122 | 68 |
| uVar2 | (register, 0x4040, 8) | ? | — | 64 | 186 | 122 |
| CurrCommand | (unique, 0x24300, 4) | ? | — | 22 | 59 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int8 char | (register, 0x4000, 1) |
| IVar1 | typedef Int8 char | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f445c | — |
| block_1 | BlockNode | B1 | 0x4f449c | — |
| block_2 | BlockNode | B2 | 0x4f4490 | — |
| stmt_0 | StmtNode | assignment | 0x4f4468 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 2) (ram, 0xaff05a, 2), (const, 0x1, 2) | — | — |
| stmt_2 | StmtNode | load | 0x4f4470 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f4470 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4f4474 | 3 |
| expr_7 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f4474 | 4 |
| expr_9 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f4474 | 5 |
| expr_11 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f4474 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x10000081, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f4474 | 7 |
| expr_15 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f4478 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0x7fff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f4478 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_20 | StmtNode | store | 0x4f447c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f447c | 11 |
| expr_23 | ExprNode | (ram, 0xaff05a, 2) (unique, 0x22f00, 2), (const, 0x19, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f447c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f4480 | 13 |
| expr_27 | ExprNode | (unique, 0x81900, 4) (register, 0x4048, 4), (const, 0xf, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f4480 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x1000001c, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | store | 0x4f4488 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000001e, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f4488 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f4488 | 17 |
| expr_35 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f4488 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f448c | 19 |
| expr_39 | ExprNode | (unique, 0x2000, 1) (const, 0xa8b, 4), (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4f448c | 20 |
| expr_41 | ExprNode | None (ram, 0x4f449c, 1), (unique, 0x2000, 1) | — | — |
| stmt_42 | StmtNode | call | 0x4f4498 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x50bd74, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_44 | StmtNode | return | 0x4f4498 | 22 |
| expr_45 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f4498 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f4498 | 24 |
| expr_49 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f4498 | 25 |
| expr_51 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f44a4 | 26 |
| expr_53 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f44a4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x85000, 8), (const, 0x51eb851f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f44a8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x21, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f44b0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3ffffff0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f44b8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f44b8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x92bb28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f44b8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000021, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f44b8 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000099, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4f44bc | 34 |
| expr_69 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f44bc | 35 |
| expr_71 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (unique, 0x10000059, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4f44bc | 36 |
| expr_73 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f44bc | 37 |
| expr_75 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x92bb28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f44bc | 38 |
| expr_77 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f44bc | 39 |
| expr_79 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000029, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f44bc | 40 |
| expr_81 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f44c0 | 41 |
| expr_83 | ExprNode | (unique, 0x8c00, 8) (unique, 0x48700, 8), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f44c0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000061, 8) (unique, 0x8c00, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f44c0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f44c0 | 44 |
| expr_89 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000069, 8), (unique, 0x10000061, 8), (const... | — | — |
| stmt_90 | StmtNode | call | 0x4f44c4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (unique, 0x48400, 8), (unique, 0x24100, 8) | — | — |
| stmt_92 | StmtNode | return | 0x4f44c4 | 46 |
| expr_93 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f44c4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f44c4 | 48 |
| expr_97 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f44c4 | 49 |
| expr_99 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f4468 | (unique, 0x22f00, 2) = (ram, 0xaff05a, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xaff05a, 2), (const, 0x1, 2) | exact |
| 1 | 0x4f4470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x4f4470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x4f4474 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 4 | 0x4f4474 | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (const, 0x2, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x2, 8) | exact |
| 5 | 0x4f4474 | (unique, 0x10000079, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000079, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x4f4474 | (register, 0x4040, 8) = cast((unique, 0x10000081, 8)) | (register, 0x4040, 8) | (unique, 0x10000081, 8) | inferred |
| 7 | 0x4f4474 | (unique, 0x10000089, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000089, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x4f4478 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x7fff, 4) | inferred |
| 9 | 0x4f4478 | (register, 0x4048, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4048, 4) | (unique, 0x4bf00, 2) | inferred |
| 10 | 0x4f447c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 11 | 0x4f447c | (ram, 0xaff05a, 2) = indirect((unique, 0x22f00, 2), (const, 0x19, 4)) | (ram, 0xaff05a, 2) | (unique, 0x22f00, 2), (const, 0x19, 4) | inferred |
| 12 | 0x4f447c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x4f4480 | (unique, 0x81900, 4) = int_right((register, 0x4048, 4), (const, 0xf, 4)) | (unique, 0x81900, 4) | (register, 0x4048, 4), (const, 0xf, 4) | inferred |
| 14 | 0x4f4480 | (unique, 0x1000001e, 1) = int_and((unique, 0x1000001c, 1), (const, 0x1, 1)) | (unique, 0x1000001e, 1) | (unique, 0x1000001c, 1), (const, 0x1, 1) | inferred |
| 15 | 0x4f4488 | *((unique, 0xbc00, 8)) = (unique, 0x1000001e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000001e, 1) | exact |
| 16 | 0x4f4488 | (unique, 0x1000001c, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x1000001c, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 17 | 0x4f4488 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x2e, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x2e, 4) | inferred |
| 18 | 0x4f4488 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 19 | 0x4f448c | (unique, 0x2000, 1) = int_less((const, 0xa8b, 4), (unique, 0x24300, 4)) | (unique, 0x2000, 1) | (const, 0xa8b, 4), (unique, 0x24300, 4) | inferred |
| 20 | 0x4f448c | if ((unique, 0x2000, 1)) goto (ram, 0x4f449c, 1) |  | (ram, 0x4f449c, 1), (unique, 0x2000, 1) | inferred |
| 21 | 0x4f4498 | (register, 0x4000, 1) = (ram, 0x50bd74, 8)((register, 0x4000, 8), (unique, 0x24300, 4)) | (register, 0x4000, 1) | (ram, 0x50bd74, 8), (register, 0x4000, 8), (unique, 0x24300, 4) | inferred |
| 22 | 0x4f4498 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 23 | 0x4f4498 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 24 | 0x4f4498 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x36, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x36, 4) | inferred |
| 25 | 0x4f4498 | (ram, 0xaff05a, 2) = copy((ram, 0xaff05a, 2)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2) | inferred |
| 26 | 0x4f44a4 | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 27 | 0x4f44a4 | (register, 0x4040, 8) = int_mult((unique, 0x85000, 8), (const, 0x51eb851f, 8)) | (register, 0x4040, 8) | (unique, 0x85000, 8), (const, 0x51eb851f, 8) | inferred |
| 28 | 0x4f44a8 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x21, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x21, 8) | inferred |
| 29 | 0x4f44b0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3ffffff0, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3ffffff0, 8) | inferred |
| 30 | 0x4f44b8 | (unique, 0x10000099, 8) = (unique, 0x10000091, 8) + (register, 0x4040, 8) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (register, 0x4040, 8) | exact |
| 31 | 0x4f44b8 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x92bb28, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x92bb28, 8) | inferred |
| 32 | 0x4f44b8 | (unique, 0x10000091, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000021, 8) | inferred |
| 33 | 0x4f44b8 | (unique, 0x24100, 8) = cast((unique, 0x10000099, 8)) | (unique, 0x24100, 8) | (unique, 0x10000099, 8) | inferred |
| 34 | 0x4f44bc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 35 | 0x4f44bc | (unique, 0x100000a9, 8) = (unique, 0x100000a1, 8) + (unique, 0x10000059, 8) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (unique, 0x10000059, 8) | exact |
| 36 | 0x4f44bc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 37 | 0x4f44bc | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x92bb28, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x92bb28, 8) | inferred |
| 38 | 0x4f44bc | (unique, 0x10000059, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 39 | 0x4f44bc | (unique, 0x100000a1, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000029, 8) | inferred |
| 40 | 0x4f44bc | (unique, 0x48500, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0x48500, 8) | (unique, 0x100000a9, 8) | inferred |
| 41 | 0x4f44c0 | (unique, 0x8c00, 8) = int_sright((unique, 0x48700, 8), (const, 0x1, 4)) | (unique, 0x8c00, 8) | (unique, 0x48700, 8), (const, 0x1, 4) | inferred |
| 42 | 0x4f44c0 | (unique, 0x10000061, 8) = (unique, 0x8c00, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x10000061, 8) | (unique, 0x8c00, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 43 | 0x4f44c0 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x4f44c0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000069, 8), (unique, 0x10000061, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000069, 8), (unique, 0x10000061, 8), (const, 0x1, 8) | inferred |
| 45 | 0x4f44c4 | (register, 0x4000, 1) = (unique, 0x48400, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (unique, 0x48400, 8), (unique, 0x24100, 8) | inferred |
| 46 | 0x4f44c4 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 47 | 0x4f44c4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 48 | 0x4f44c4 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x5e, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x5e, 4) | inferred |
| 49 | 0x4f44c4 | (ram, 0xaff05a, 2) = copy((ram, 0xaff05a, 2)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4f445c\n0x4f448c"]
    BB1["Block 1\n0x4f449c\n0x4f44c4"]
    BB2["Block 2\n0x4f4490\n0x4f4498"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f445c | 0x4f448c | 0 | 2 |
| 1 | 0x4f449c | 0x4f44c4 | 1 | 0 |
| 2 | 0x4f4490 | 0x4f4498 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4f445c\n0x4f448f"]
    BB1["Block 1\n0x4f4490\n0x4f449b"]
    BB2["Block 2\n0x4f449c\n0x4f44c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f445c | 0x4f448f | 13 |
| 1 | 0x4f4490 | 0x4f449b | 3 |
| 2 | 0x4f449c | 0x4f44c7 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x50bd74, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (unique, 0x48400, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessOneCommand["ProcessOneCommand"]
    ProcessCommands2600To2699_callee["ProcessCommands2600To2699"]
    ProcessOneCommand -->|"call"| ProcessCommands2600To2699_callee
    None_callee[""]
    ProcessOneCommand --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` | `0x4f4498` | No | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x4f44c4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872a28` | — | — | INDIRECTION | No | Yes |
| `0x8b8aa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CRunningScript::ProcessOneCommand | CRunningScript | DATA | Yes | Yes |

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

