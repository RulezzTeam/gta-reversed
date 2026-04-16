# Function: `LoadThumbs`

> **Qualified Name:** `TextureDatabase::LoadThumbs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x384a9c` |
| **Signature** | `bool LoadThumbs(TextureDatabase * this, TextureDatabaseFormat forFormat, bool setEntries)` |
| **Return Type** | `bool` |
| **Namespace** | `TextureDatabase` |
| **Class** | `TextureDatabase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x384a9c` .. `0x384b8f` |

## Function Metadata

**Comment:**

batexdb.cpp:680
DWARF DIE: 14e3eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LoadThumbs(TextureDatabase * this, TextureDatabaseFormat forFormat, bool setEntries)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x384a9c
 * Qualified namespace: TextureDatabase
 * Class / struct (namespace): TextureDatabase
 * Signature: bool LoadThumbs(TextureDatabase * this, TextureDatabaseFormat forFormat, bool setEntries)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: LoadDataFile @ 0x3845b4 | TextureDatabase
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: TextureDatabaseFormat | TextureDatabaseFormat
 * TYPE: TextureDatabase * | TextureDatabase
 */

/* batexdb.cpp:680
   DWARF DIE: 14e3eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LoadThumbs(TextureDatabase * this, TextureDatabaseFormat
   forFormat, bool setEntries) */

bool __thiscall
TextureDatabase::LoadThumbs(TextureDatabase *this,TextureDatabaseFormat forFormat,bool setEntries)

{
  long lVar1;
  bool bVar2;
  char *__format;
  char *pcVar3;
  char acStack_138 [256];
  long local_38;
  
                    /* Unresolved local var: char[256] buff@[DW_OP_breg31(sp): +8] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  switch(forFormat) {
  case DF_UNC:
    pcVar3 = this->name;
    __format = "texdb/%s/%s.unc.tmb";
    break;
  case DF_DXT:
    pcVar3 = this->name;
    __format = "texdb/%s/%s.dxt.tmb";
    break;
  case DF_360:
    pcVar3 = this->name;
    __format = "texdb/%s/%s.360.tmb";
    break;
  case DF_PS3:
    pcVar3 = this->name;
    __format = "texdb/%s/%s.ps3.tmb";
    break;
  case DF_PVR:
    pcVar3 = this->name;
    __format = "texdb/%s/%s.pvr.tmb";
    break;
  case DF_ETC:
    pcVar3 = this->name;
    __format = "texdb/%s/%s.etc.tmb";
    break;
  default:
    goto switchD_00384ae0_default;
  }
  snprintf(acStack_138,0x100,__format,pcVar3,pcVar3);
switchD_00384ae0_default:
  bVar2 = LoadDataFile(this,acStack_138,this->thumbs + forFormat);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x384ab0` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x384ab4` | **INT_ADD** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x384ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x384ab4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 4 | `0x384ae0` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x384ae4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x384ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x384aec` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x813fb3, 8)` | Direct copy/assignment of a value |
| 8 | `0x384af0` | **BRANCH** | `` | `(ram, 0x384b40, 1)` | Unconditional jump to target address |
| 9 | `0x384af4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x384af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x384afc` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x813fc7, 8)` | Direct copy/assignment of a value |
| 12 | `0x384b00` | **BRANCH** | `` | `(ram, 0x384b40, 1)` | Unconditional jump to target address |
| 13 | `0x384b04` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x384b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x384b0c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x813fdb, 8)` | Direct copy/assignment of a value |
| 16 | `0x384b10` | **BRANCH** | `` | `(ram, 0x384b40, 1)` | Unconditional jump to target address |
| 17 | `0x384b14` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x384b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x384b1c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x813fef, 8)` | Direct copy/assignment of a value |
| 20 | `0x384b20` | **BRANCH** | `` | `(ram, 0x384b40, 1)` | Unconditional jump to target address |
| 21 | `0x384b24` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x384b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x384b2c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x814003, 8)` | Direct copy/assignment of a value |
| 24 | `0x384b30` | **BRANCH** | `` | `(ram, 0x384b40, 1)` | Unconditional jump to target address |
| 25 | `0x384b34` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x384b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x384b3c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x814017, 8)` | Direct copy/assignment of a value |
| 28 | `0x384b40` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x384b40` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x384b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x384b4c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (registe...` | Direct function call |
| 32 | `0x384b4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x384b50` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x384b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x384b54` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x384b54` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000081, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x384b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x384b60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3845b4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 39 | `0x384b60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x384b64` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 41 | `0x384b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x384b64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 43 | `0x384b6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer inequality comparison (!=) |
| 44 | `0x384b70` | **CBRANCH** | `` | `(ram, 0x384b8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x384b88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x384b88` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 47 | `0x384b8c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 48 | `0x384b8c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 49 | `0x384b8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 340 | 312 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 337 | 340 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 338 | 340 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 106 | 339 | 233 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 339 | 339 | 0 |
| pcVar3 | (register, 0x4018, 8) | ? | — | 166 | 313 | 147 |
| pcVar3 | (register, 0x4018, 8) | ? | — | 147 | 313 | 166 |
| pcVar3 | (register, 0x4018, 8) | ? | — | 168 | 313 | 145 |
| pcVar3 | (register, 0x4018, 8) | ? | — | 179 | 313 | 134 |
| pcVar3 | (register, 0x4018, 8) | ? | — | 190 | 313 | 123 |
| pcVar3 | (register, 0x4018, 8) | ? | — | 201 | 313 | 112 |
| pcVar3 | (register, 0x4018, 8) | ? | — | 212 | 313 | 101 |
| __format | (unique, 0x23700, 8) | ? | — | 152 | 308 | 156 |
| __format | (unique, 0x23700, 8) | ? | — | 173 | 308 | 135 |
| __format | (register, 0x4010, 8) | ? | — | 166 | 308 | 142 |
| __format | (register, 0x4010, 8) | ? | — | 187 | 308 | 121 |
| __format | (register, 0x4010, 8) | ? | — | 198 | 308 | 110 |
| __format | (register, 0x4010, 8) | ? | — | 209 | 308 | 99 |
| __format | (register, 0x4010, 8) | ? | — | 220 | 308 | 88 |
| bVar2 | (register, 0x4000, 1) | ? | — | 97 | 285 | 188 |
| lVar1 | (unique, 0x1000001b, 8) | ? | — | 27 | 232 | 205 |
| forFormat | (register, 0x4008, 4) | ? | — | 70 | 71 | 1 |
| setEntries | (register, 0x4010, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 97 | 376 | 279 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| forFormat | TextureDatabaseFormat | 1 |
| setEntries | bool | 1 |
| this | TextureDatabase * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x384b50 | INDIRECT@0x384b60 |
| pcVar3 | (register, 0x4018, 8) | 0x384b40 | CALL@0x384b4c, CALL@0x384b4c |
| __format | (register, 0x4010, 8) | 0x384b40 | CALL@0x384b4c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 55

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x384a9c | — |
| block_1 | BlockNode | B1 | 0x384b34 | — |
| block_2 | BlockNode | B2 | 0x384b24 | — |
| block_3 | BlockNode | B3 | 0x384b14 | — |
| block_4 | BlockNode | B4 | 0x384b04 | — |
| block_5 | BlockNode | B5 | 0x384af4 | — |
| block_6 | BlockNode | B6 | 0x384ae4 | — |
| block_7 | BlockNode | B7 | 0x384b40 | — |
| block_8 | BlockNode | B8 | 0x384b50 | — |
| block_9 | BlockNode | B9 | 0x384b74 | — |
| block_10 | BlockNode | B10 | 0x384b8c | — |
| stmt_0 | StmtNode | call | 0x384ab0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x384ab4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x384ab4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x384ab4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x384ae0 | 4 |
| expr_9 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | load | 0x384ae4 | 5 |
| expr_11 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x384ae4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x384aec | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (const, 0x813fb3, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x384af0 | 8 |
| expr_17 | ExprNode | None (ram, 0x384b40, 1) | — | — |
| stmt_18 | StmtNode | load | 0x384af4 | 9 |
| expr_19 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x384af4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x384afc | 11 |
| expr_23 | ExprNode | (register, 0x4010, 8) (const, 0x813fc7, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x384b00 | 12 |
| expr_25 | ExprNode | None (ram, 0x384b40, 1) | — | — |
| stmt_26 | StmtNode | load | 0x384b04 | 13 |
| expr_27 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x384b04 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x384b0c | 15 |
| expr_31 | ExprNode | (register, 0x4010, 8) (const, 0x813fdb, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x384b10 | 16 |
| expr_33 | ExprNode | None (ram, 0x384b40, 1) | — | — |
| stmt_34 | StmtNode | load | 0x384b14 | 17 |
| expr_35 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x384b14 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x384b1c | 19 |
| expr_39 | ExprNode | (register, 0x4010, 8) (const, 0x813fef, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x384b20 | 20 |
| expr_41 | ExprNode | None (ram, 0x384b40, 1) | — | — |
| stmt_42 | StmtNode | load | 0x384b24 | 21 |
| expr_43 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x384b24 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x384b2c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (const, 0x814003, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x384b30 | 24 |
| expr_49 | ExprNode | None (ram, 0x384b40, 1) | — | — |
| stmt_50 | StmtNode | load | 0x384b34 | 25 |
| expr_51 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x384b34 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x384b3c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (const, 0x814017, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x384b40 | 28 |
| expr_57 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_58 | StmtNode | assignment | 0x384b40 | 29 |
| expr_59 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x384b40 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x384b4c | 31 |
| expr_63 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (register, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x384b4c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0xa6, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x384b50 | 33 |
| expr_67 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x384b50 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x384b54 | 35 |
| expr_71 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x384b54 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000081, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x384b58 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x384b60 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x3845b4, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_78 | StmtNode | assignment | 0x384b60 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x61, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x384b64 | 40 |
| expr_81 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | load | 0x384b64 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x384b64 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x384b6c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x384b70 | 44 |
| expr_89 | ExprNode | None (ram, 0x384b8c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | return | 0x384b88 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x384b88 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | call | 0x384b8c | 47 |
| expr_95 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_96 | StmtNode | return | 0x384b8c | 48 |
| expr_97 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x384b8c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x384ab0 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x384ab4 | (unique, 0x100000a2, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x100000a2, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 2 | 0x384ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x384ab4 | (unique, 0xc200, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8) | inferred |
| 4 | 0x384ae0 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 5 | 0x384ae4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x384ae4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x384aec | (register, 0x4010, 8) = copy((const, 0x813fb3, 8)) | (register, 0x4010, 8) | (const, 0x813fb3, 8) | inferred |
| 8 | 0x384af0 | branch((ram, 0x384b40, 1)) |  | (ram, 0x384b40, 1) | inferred |
| 9 | 0x384af4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x384af4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x384afc | (register, 0x4010, 8) = copy((const, 0x813fc7, 8)) | (register, 0x4010, 8) | (const, 0x813fc7, 8) | inferred |
| 12 | 0x384b00 | branch((ram, 0x384b40, 1)) |  | (ram, 0x384b40, 1) | inferred |
| 13 | 0x384b04 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x384b04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x384b0c | (register, 0x4010, 8) = copy((const, 0x813fdb, 8)) | (register, 0x4010, 8) | (const, 0x813fdb, 8) | inferred |
| 16 | 0x384b10 | branch((ram, 0x384b40, 1)) |  | (ram, 0x384b40, 1) | inferred |
| 17 | 0x384b14 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x384b14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x384b1c | (register, 0x4010, 8) = copy((const, 0x813fef, 8)) | (register, 0x4010, 8) | (const, 0x813fef, 8) | inferred |
| 20 | 0x384b20 | branch((ram, 0x384b40, 1)) |  | (ram, 0x384b40, 1) | inferred |
| 21 | 0x384b24 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x384b24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x384b2c | (unique, 0x23700, 8) = copy((const, 0x814003, 8)) | (unique, 0x23700, 8) | (const, 0x814003, 8) | inferred |
| 24 | 0x384b30 | branch((ram, 0x384b40, 1)) |  | (ram, 0x384b40, 1) | inferred |
| 25 | 0x384b34 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x384b34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x384b3c | (unique, 0x23700, 8) = copy((const, 0x814017, 8)) | (unique, 0x23700, 8) | (const, 0x814017, 8) | inferred |
| 28 | 0x384b40 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), ... | inferred |
| 29 | 0x384b40 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)... | inferred |
| 30 | 0x384b40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 31 | 0x384b4c | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x100, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4018, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (regis... | inferred |
| 32 | 0x384b4c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0xa6, 4) | inferred |
| 33 | 0x384b50 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 34 | 0x384b50 | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 35 | 0x384b54 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x384b54 | (unique, 0x23700, 8) = ptradd((unique, 0x10000081, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000081, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 37 | 0x384b58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 38 | 0x384b60 | (register, 0x4000, 1) = (ram, 0x3845b4, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3845b4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 39 | 0x384b60 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x61, 4) | inferred |
| 40 | 0x384b64 | (unique, 0x100000aa, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x100000aa, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 41 | 0x384b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x384b64 | (unique, 0xc200, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8) | inferred |
| 43 | 0x384b6c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 44 | 0x384b70 | if ((register, 0x108, 1)) goto (ram, 0x384b8c, 1) |  | (ram, 0x384b8c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x384b88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x384b88 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 47 | 0x384b8c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 48 | 0x384b8c | return  |  | (const, 0x1, 4) | inferred |
| 49 | 0x384b8c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x384a9c\n0x384ae0"]
    BB1["Block 1\n0x384b34\n0x384b3c"]
    BB2["Block 2\n0x384b24\n0x384b30"]
    BB3["Block 3\n0x384b14\n0x384b20"]
    BB4["Block 4\n0x384b04\n0x384b10"]
    BB5["Block 5\n0x384af4\n0x384b00"]
    BB6["Block 6\n0x384ae4\n0x384af0"]
    BB7["Block 7\n0x384b40\n0x384b4c"]
    BB8["Block 8\n0x384b50\n0x384b70"]
    BB9["Block 9\n0x384b74\n0x384b88"]
    BB10["Block 10\n0x384b8c\n0x384b8c"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB8
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x384a9c | 0x384ae0 | 0 | 7 |
| 1 | 0x384b34 | 0x384b3c | 1 | 1 |
| 2 | 0x384b24 | 0x384b30 | 1 | 1 |
| 3 | 0x384b14 | 0x384b20 | 1 | 1 |
| 4 | 0x384b04 | 0x384b10 | 1 | 1 |
| 5 | 0x384af4 | 0x384b00 | 1 | 1 |
| 6 | 0x384ae4 | 0x384af0 | 1 | 1 |
| 7 | 0x384b40 | 0x384b4c | 6 | 1 |
| 8 | 0x384b50 | 0x384b70 | 2 | 2 |
| 9 | 0x384b74 | 0x384b88 | 1 | 0 |
| 10 | 0x384b8c | 0x384b8c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x384a9c\n0x384acb"]
    BB1["Block 1\n0x384acc\n0x384adf"]
    BB2["Block 2\n0x384ae0\n0x384ae3"]
    BB3["Block 3\n0x384ae4\n0x384af3"]
    BB4["Block 4\n0x384af4\n0x384b03"]
    BB5["Block 5\n0x384b04\n0x384b13"]
    BB6["Block 6\n0x384b14\n0x384b23"]
    BB7["Block 7\n0x384b24\n0x384b33"]
    BB8["Block 8\n0x384b34\n0x384b3f"]
    BB9["Block 9\n0x384b40\n0x384b4f"]
    BB10["Block 10\n0x384b50\n0x384b73"]
    BB11["Block 11\n0x384b74\n0x384b8b"]
    BB12["Block 12\n0x384b8c\n0x384b8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x384a9c | 0x384acb | 12 |
| 1 | 0x384acc | 0x384adf | 5 |
| 2 | 0x384ae0 | 0x384ae3 | 1 |
| 3 | 0x384ae4 | 0x384af3 | 4 |
| 4 | 0x384af4 | 0x384b03 | 4 |
| 5 | 0x384b04 | 0x384b13 | 4 |
| 6 | 0x384b14 | 0x384b23 | 4 |
| 7 | 0x384b24 | 0x384b33 | 4 |
| 8 | 0x384b34 | 0x384b3f | 3 |
| 9 | 0x384b40 | 0x384b4f | 4 |
| 10 | 0x384b50 | 0x384b73 | 9 |
| 11 | 0x384b74 | 0x384b8b | 6 |
| 12 | 0x384b8c | 0x384b8f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 6, 5, 4, 3, 2, 1, 8 | out_edges=7 |
| jump_table_candidate | 0 | 0x384ae0 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | forFormat | TextureDatabaseFormat |
| parameter | setEntries | bool |
| parameter | this | TextureDatabase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x3845b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadThumbs["LoadThumbs"]
    LoadThumbs_caller["LoadThumbs"]
    LoadThumbs_caller --> LoadThumbs
    None_callee[""]
    LoadThumbs -->|"call"| None_callee
    snprintf_callee["snprintf"]
    LoadThumbs -->|"call"| snprintf_callee
    LoadDataFile_callee["LoadDataFile"]
    LoadThumbs -->|"call"| LoadDataFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadThumbs -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadThumbs` | `TextureDatabase` | `0x320700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x384ab0` | No | No |  |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x384b4c` | No | Yes | snprintf |
| `LoadDataFile` | `TextureDatabase` | `0x3845b4` | `0x384b60` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x384b8c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941430` | — | — | DATA | No | Yes |
| `0x32070c` | TextureDatabase::LoadThumbs | TextureDatabase | COMPUTED_CALL | Yes | Yes |
| `0x869808` | — | — | INDIRECTION | No | Yes |
| `0x8928d0` | — | — | DATA | No | Yes |

## Class Context: `TextureDatabase`

```mermaid
classDiagram
    class TextureDatabase {
        _func_int * * _vptr$TextureDatabase
        char * name
        TDBArray<TextureCategory> categories
        TDBArray<TextureDatabaseEntry> entries
        TDBArray<TextureListingContainer>[6] thumbs
        LoadThumbs()
        LoadDataOffsets()
        GetPNGFilename()
        ~TextureDatabase()
        LoadEntries()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922258`
