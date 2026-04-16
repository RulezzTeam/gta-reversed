# Function: `_GLOBAL__sub_I_script.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x333690` |
| **Signature** | `void _GLOBAL__sub_I_script.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x333690` .. `0x3337af` |

## Function Metadata

**Comment:**

DWARF DIE: 608704
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x333690
 * Signature: void _GLOBAL__sub_I_script.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: CScriptsForBrains @ 0x328810 | CScriptsForBrains
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 608704
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_script_cpp(void)

{
  long lVar1;
  long lVar2;
  
                    /* Begin: inline void __cxx_global_var_init(void) */
  CRGBA::CRGBA(&COLMISSIONMARKER,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CRGBA::CRGBA(&COLMISSIONARROW,0xff,0xff,'\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CRGBA::CRGBA(&COLMISSIONTUBE,0xff,'\0','\0','d');
                    /* Begin: inline void __cxx_global_var_init.3(void) */
  CRGBA::CRGBA(&COLMISSIONTORUS,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.4(void)
                       Begin: inline void CMissionCleanup(CMissionCleanup * this)
                       Begin: inline void Init(CMissionCleanup * this)
                       Unresolved local var: UInt16 loop@[???] */
  CTheScripts::MissionCleanUp.Count = '\0';
  lVar2 = 0;
  do {
    lVar1 = lVar2 + 8;
    (&CTheScripts::MissionCleanUp.cleanup_entities[0].Type)[lVar2] = '\0';
    *(undefined4 *)((long)&CTheScripts::MissionCleanUp.cleanup_entities[0].Id + lVar2) = 0;
    lVar2 = lVar1;
  } while (lVar1 != 600);
                    /* Begin: inline void __cxx_global_var_init.6(void) */
  CScriptsForBrains::CScriptsForBrains(&CTheScripts::ScriptsForBrains);
                    /* Begin: inline void __cxx_global_var_init.8(void) */
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.9(void) */
  __cxa_atexit(__cxx_global_array_dtor_10,0,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.11(void) */
  lVar2 = 0;
  do {
    CSprite2d::CSprite2d((CSprite2d *)((long)&CTheScripts::ScriptSprites[0].mpTexture + lVar2));
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x400);
  __cxa_atexit(__cxx_global_array_dtor_12,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3336b4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000091, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1 | `0x3336b4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3336b4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xa9ae0c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3336d0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000099, 8), (const, 0xff, 1), (const...` | Direct function call |
| 4 | `0x3336d0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3336d0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xa9ae10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3336ec` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100000a1, 8), (const, 0xff, 1), (const...` | Direct function call |
| 7 | `0x3336ec` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3336ec` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xa9ae14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x333708` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100000a9, 8), (const, 0xff, 1), (const...` | Direct function call |
| 10 | `0x333708` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x333708` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xa9ae18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x333714` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x333718` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x333718` | **COPY** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 15 | `0x33371c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000139, 8), (unique, 0x10000141, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x33371c` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x33371c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x33371c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x33371c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x33371c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000111, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x333720` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 22 | `0x333724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x258, 8)` | Integer inequality comparison (!=) |
| 23 | `0x333728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x333728` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x33372c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x33372c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x33372c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x33372c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x33372c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000101, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x33372c` | **INT_ADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (register, 0x4040, 8)` | Integer addition |
| 31 | `0x33372c` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 32 | `0x33372c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 33 | `0x333730` | **CBRANCH** | `` | `(ram, 0x33371c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x333730` | **COPY** | `(unique, 0x10000141, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x33373c` | **CALL** | `` | `(ram, 0x328810, 8), (unique, 0x100000c9, 8)` | Direct function call |
| 36 | `0x33373c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x33373c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x333758` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000061, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 39 | `0x333758` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x333758` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0x333650, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x333758` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x33376c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000069, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 43 | `0x33376c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x33376c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0x333654, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x33376c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x333778` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x33377c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x33377c` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x33377c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xafe848, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x33377c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x33377c` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (register, 0x4098, 8)` | Integer addition |
| 52 | `0x33377c` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 53 | `0x33377c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 54 | `0x333780` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 55 | `0x333780` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x333784` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer addition |
| 57 | `0x333788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x400, 8)` | Integer inequality comparison (!=) |
| 58 | `0x33378c` | **CBRANCH** | `` | `(ram, 0x33377c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3337ac` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000071, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 60 | `0x3337ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x3337ac` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3337ac` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 63 | `0x3337ac` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x333658, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3337ac` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 116 | 565 | 449 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 192 | 464 | 272 |
| lVar2 | (unique, 0x10000139, 8) | ? | — | 442 | 564 | 122 |
| lVar2 | (unique, 0x10000141, 8) | ? | — | 442 | 565 | 123 |
| lVar2 | (register, 0x4040, 8) | ? | — | 116 | 563 | 447 |
| lVar2 | (register, 0x4098, 8) | ? | — | 192 | 556 | 364 |
| lVar2 | (register, 0x4098, 8) | ? | — | 179 | 464 | 285 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x33371c | PTRADD@0x33371c, INT_ADD@0x333720, INT_ADD@0x33372c |
| lVar2 | (register, 0x4098, 8) | 0x33377c | INT_ADD@0x33377c, INT_ADD@0x333784 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x333690 | — |
| block_1 | BlockNode | B1 | 0x33371c | — |
| block_2 | BlockNode | B2 | 0x333734 | — |
| block_3 | BlockNode | B3 | 0x33377c | — |
| block_4 | BlockNode | B4 | 0x333790 | — |
| stmt_0 | StmtNode | call | 0x3336b4 | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000091, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x3336b4 | 1 |
| expr_3 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3336b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xa9ae0c, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3336d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000099, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x3336d0 | 4 |
| expr_9 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0x3b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3336d0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xa9ae10, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3336ec | 6 |
| expr_13 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100000a1, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x3336ec | 7 |
| expr_15 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0x4d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3336ec | 8 |
| expr_17 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0xa9ae14, 8) | — | — |
| stmt_18 | StmtNode | call | 0x333708 | 9 |
| expr_19 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100000a9, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x333708 | 10 |
| expr_21 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0x61, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x333708 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xa9ae18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x333714 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x333718 | 13 |
| expr_27 | ExprNode | (ram, 0xaf5ec8, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x333718 | 14 |
| expr_29 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33371c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x10000139, 8), (unique, 0x10000141, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33371c | 16 |
| expr_33 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x33371c | 17 |
| expr_35 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xaf5c70, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33371c | 18 |
| expr_37 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33371c | 19 |
| expr_39 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33371c | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000111, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x333720 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x333724 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x258, 8) | — | — |
| stmt_46 | StmtNode | store | 0x333728 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x333728 | 24 |
| expr_49 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0x85, 4) | — | — |
| stmt_50 | StmtNode | store | 0x33372c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33372c | 26 |
| expr_53 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0x88, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x33372c | 27 |
| expr_55 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xaf5c70, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33372c | 28 |
| expr_57 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33372c | 29 |
| expr_59 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000101, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33372c | 30 |
| expr_61 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33372c | 31 |
| expr_63 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000129, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33372c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x333730 | 33 |
| expr_67 | ExprNode | None (ram, 0x33371c, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x333730 | 34 |
| expr_69 | ExprNode | (unique, 0x10000141, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | call | 0x33373c | 35 |
| expr_71 | ExprNode | None (ram, 0x328810, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33373c | 36 |
| expr_73 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0x8f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x33373c | 37 |
| expr_75 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_76 | StmtNode | call | 0x333758 | 38 |
| expr_77 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000061, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x333758 | 39 |
| expr_79 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0xa3, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x333758 | 40 |
| expr_81 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0x333650, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x333758 | 41 |
| expr_83 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_84 | StmtNode | call | 0x33376c | 42 |
| expr_85 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000069, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x33376c | 43 |
| expr_87 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0xaf, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x33376c | 44 |
| expr_89 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0x333654, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33376c | 45 |
| expr_91 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x333778 | 46 |
| expr_93 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33377c | 47 |
| expr_95 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x33377c | 48 |
| expr_97 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x33377c | 49 |
| expr_99 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0xafe848, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33377c | 50 |
| expr_101 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x33377c | 51 |
| expr_103 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (register, 0x4098, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x33377c | 52 |
| expr_105 | ExprNode | (unique, 0x10000159, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33377c | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000161, 8) | — | — |
| stmt_108 | StmtNode | call | 0x333780 | 54 |
| expr_109 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x333780 | 55 |
| expr_111 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0xbc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x333784 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x333788 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x400, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x33378c | 58 |
| expr_117 | ExprNode | None (ram, 0x33377c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | call | 0x3337ac | 59 |
| expr_119 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000071, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_120 | StmtNode | return | 0x3337ac | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3337ac | 61 |
| expr_123 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0xee, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3337ac | 62 |
| expr_125 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3337ac | 63 |
| expr_127 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0x333658, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3337ac | 64 |
| expr_129 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3336b4 | (ram, 0x327980, 8)((unique, 0x10000091, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000091, 8), (const, 0xff, 1), (con... | inferred |
| 1 | 0x3336b4 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x26, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x26, 4) | inferred |
| 2 | 0x3336b4 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ae0c, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xa9ae0c, 8) | inferred |
| 3 | 0x3336d0 | (ram, 0x327980, 8)((unique, 0x10000099, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000099, 8), (const, 0xff, 1), (con... | inferred |
| 4 | 0x3336d0 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x3b, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x3b, 4) | inferred |
| 5 | 0x3336d0 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ae10, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xa9ae10, 8) | inferred |
| 6 | 0x3336ec | (ram, 0x327980, 8)((unique, 0x100000a1, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (unique, 0x100000a1, 8), (const, 0xff, 1), (con... | inferred |
| 7 | 0x3336ec | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x4d, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x4d, 4) | inferred |
| 8 | 0x3336ec | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ae14, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xa9ae14, 8) | inferred |
| 9 | 0x333708 | (ram, 0x327980, 8)((unique, 0x100000a9, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100000a9, 8), (const, 0xff, 1), (con... | inferred |
| 10 | 0x333708 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x61, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x61, 4) | inferred |
| 11 | 0x333708 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ae18, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xa9ae18, 8) | inferred |
| 12 | 0x333714 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x333718 | (ram, 0xaf5ec8, 1) = copy((const, 0x0, 1)) | (ram, 0xaf5ec8, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x333718 | (unique, 0x10000139, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000139, 8) | (register, 0x4040, 8) | inferred |
| 15 | 0x33371c | (register, 0x4040, 8) = phi((unique, 0x10000139, 8), (unique, 0x10000141, 8)) | (register, 0x4040, 8) | (unique, 0x10000139, 8), (unique, 0x10000141, 8) | inferred |
| 16 | 0x33371c | (ram, 0xaf5ec8, 1) = phi((ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1) | inferred |
| 17 | 0x33371c | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 18 | 0x33371c | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 19 | 0x33371c | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 20 | 0x33371c | (unique, 0x24100, 8) = ptradd((unique, 0x10000111, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000111, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 21 | 0x333720 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 22 | 0x333724 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x258, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x258, 8) | inferred |
| 23 | 0x333728 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 24 | 0x333728 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x85, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x85, 4) | inferred |
| 25 | 0x33372c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x33372c | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x88, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x88, 4) | inferred |
| 27 | 0x33372c | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 28 | 0x33372c | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 29 | 0x33372c | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x4, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000101, 8), (const, 0x4, 8) | inferred |
| 30 | 0x33372c | (unique, 0x10000151, 8) = (unique, 0x10000149, 8) + (register, 0x4040, 8) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (register, 0x4040, 8) | exact |
| 31 | 0x33372c | (unique, 0x10000149, 8) = cast((unique, 0x10000129, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000129, 8) | inferred |
| 32 | 0x33372c | (unique, 0xc000, 8) = cast((unique, 0x10000151, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8) | inferred |
| 33 | 0x333730 | if ((register, 0x108, 1)) goto (ram, 0x33371c, 1) |  | (ram, 0x33371c, 1), (register, 0x108, 1) | inferred |
| 34 | 0x333730 | (unique, 0x10000141, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000141, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x33373c | (ram, 0x328810, 8)((unique, 0x100000c9, 8)) |  | (ram, 0x328810, 8), (unique, 0x100000c9, 8) | inferred |
| 36 | 0x33373c | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x8f, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x8f, 4) | inferred |
| 37 | 0x33373c | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 38 | 0x333758 | (ram, 0x326810, 8)((unique, 0x10000061, 8), (const, 0x0, 8), (unique, 0x10000079, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000061, 8), (const, 0x0, 8), (uniq... | inferred |
| 39 | 0x333758 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xa3, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xa3, 4) | inferred |
| 40 | 0x333758 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0x333650, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0x333650, 8) | inferred |
| 41 | 0x333758 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 42 | 0x33376c | (ram, 0x326810, 8)((unique, 0x10000069, 8), (const, 0x0, 8), (unique, 0x10000081, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000069, 8), (const, 0x0, 8), (uniq... | inferred |
| 43 | 0x33376c | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xaf, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xaf, 4) | inferred |
| 44 | 0x33376c | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0x333654, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0x333654, 8) | inferred |
| 45 | 0x33376c | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 46 | 0x333778 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x33377c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x33377c | (ram, 0xaf5ec8, 1) = phi((ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1) | inferred |
| 49 | 0x33377c | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xafe848, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xafe848, 8) | inferred |
| 50 | 0x33377c | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 51 | 0x33377c | (unique, 0x10000161, 8) = (unique, 0x10000159, 8) + (register, 0x4098, 8) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (register, 0x4098, 8) | exact |
| 52 | 0x33377c | (unique, 0x10000159, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0x10000159, 8) | (unique, 0x100000f1, 8) | inferred |
| 53 | 0x33377c | (unique, 0x24100, 8) = cast((unique, 0x10000161, 8)) | (unique, 0x24100, 8) | (unique, 0x10000161, 8) | inferred |
| 54 | 0x333780 | (ram, 0x31b5b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x24100, 8) | inferred |
| 55 | 0x333780 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xbc, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xbc, 4) | inferred |
| 56 | 0x333784 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | exact |
| 57 | 0x333788 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x400, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x400, 8) | inferred |
| 58 | 0x33378c | if ((register, 0x108, 1)) goto (ram, 0x33377c, 1) |  | (ram, 0x33377c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x3337ac | (ram, 0x326810, 8)((unique, 0x10000071, 8), (const, 0x0, 8), (unique, 0x10000089, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000071, 8), (const, 0x0, 8), (uniq... | inferred |
| 60 | 0x3337ac | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x3337ac | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xee, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xee, 4) | inferred |
| 62 | 0x3337ac | (ram, 0xaf5ec8, 1) = copy((ram, 0xaf5ec8, 1)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1) | inferred |
| 63 | 0x3337ac | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x333658, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x333658, 8) | inferred |
| 64 | 0x3337ac | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x333690\n0x333718"]
    BB1["Block 1\n0x33371c\n0x333730"]
    BB2["Block 2\n0x333734\n0x333778"]
    BB3["Block 3\n0x33377c\n0x33378c"]
    BB4["Block 4\n0x333790\n0x3337ac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x333690 | 0x333718 | 0 | 1 |
| 1 | 0x33371c | 0x333730 | 2 | 2 |
| 2 | 0x333734 | 0x333778 | 1 | 1 |
| 3 | 0x33377c | 0x33378c | 2 | 2 |
| 4 | 0x333790 | 0x3337ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x333690\n0x33371b"]
    BB1["Block 1\n0x33371c\n0x333733"]
    BB2["Block 2\n0x333734\n0x33377b"]
    BB3["Block 3\n0x33377c\n0x33378f"]
    BB4["Block 4\n0x333790\n0x3337af"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x333690 | 0x33371b | 35 |
| 1 | 0x33371c | 0x333733 | 6 |
| 2 | 0x333734 | 0x33377b | 18 |
| 3 | 0x33377c | 0x33378f | 5 |
| 4 | 0x333790 | 0x3337af | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328810, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_script_cpp["_GLOBAL__sub_I_script.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_script_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_script_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_script_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_script_cpp -->|"call"| CRGBA_callee
    CScriptsForBrains_callee["CScriptsForBrains"]
    _GLOBAL__sub_I_script_cpp -->|"call"| CScriptsForBrains_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_script_cpp -->|"call"| __cxa_atexit_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_script_cpp -->|"call"| __cxa_atexit_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_script_cpp -->|"call"| CSprite2d_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_script_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3336b4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3336d0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3336ec` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x333708` | No | Yes | CRGBA |
| `CScriptsForBrains` | `CScriptsForBrains` | `0x328810` | `0x33373c` | No | Yes | CScriptsForBrains |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x333758` | No | Yes | __cxa_atexit |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x33376c` | No | Yes | __cxa_atexit |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x333780` | No | Yes | CSprite2d |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3337ac` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921a70` | — | — | DATA | No | Yes |
| `0x866888` | — | — | INDIRECTION | No | Yes |
| `0x8b8cd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_script.cpp | — | WRITE | Yes | Yes |
