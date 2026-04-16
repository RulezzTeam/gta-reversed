# Function: `InitialiseLanguage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80aa60` |
| **Signature** | `void InitialiseLanguage(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x80aa60` .. `0x80ab1f` |

## Function Metadata

**Comment:**

osw.cpp:1011
DWARF DIE: 1350d69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80aa60
 * Signature: void InitialiseLanguage(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_LanguageUserSelected @ 0x3197a0 | (global)
 * CALLEE: Unload @ 0x329ae0 | CText
 * CALLEE: Load @ 0x32fce0 | CText
 * TYPE: OSLanguageCode | OSLanguageCode
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* osw.cpp:1011
   DWARF DIE: 1350d69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void InitialiseLanguage(void)

{
  OSLanguageCode OVar1;
  
                    /* Unresolved local var: OSLanguageCode userLanguage@[???] */
  OVar1 = OS_LanguageUserSelected();
  FrontEndMenuManager.OS_Language = OSLC_German;
  if (ForceGermanBuild == false) {
    FrontEndMenuManager.OS_Language = OVar1;
  }
  MobileSettings::settings[0x11].value = LANGUAGE_SPANISH;
  switch(FrontEndMenuManager.OS_Language) {
  case 4:
  case 5:
    break;
  case 6:
  case 7:
    MobileSettings::settings[0x11].value = LANGUAGE_FRENCH;
    break;
  case 8:
    MobileSettings::settings[0x11].value = LANGUAGE_GERMAN;
    break;
  default:
    MobileSettings::settings[0x11].value = LANGUAGE_ENGLISH;
    break;
  case 10:
    MobileSettings::settings[0x11].value = LANGUAGE_ITALIAN;
    break;
  case 0xb:
    MobileSettings::settings[0x11].value = LANGUAGE_RUSSIAN;
    break;
  case 0xe:
    MobileSettings::settings[0x11].value = LANGUAGE_JAPANESE;
  }
                    /* Begin: inline void Set(MobileSetting setting, int32 with)
                       Begin: inline void Set(Setting * this, int32 with) */
  FrontEndMenuManager.m_PrefsLanguage = (int8)MobileSettings::settings[0x11].value;
  FrontEndMenuManager.m_PrefsKeyboardLanguage = MobileSettings::settings[0x11].value;
  CText::Unload(&TheText,'\0');
  CText::Load(&TheText,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80aa6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3197a0, 8)` | Direct function call |
| 1 | `0x80aa6c` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x80aa6c` | **INDIRECT** | `(ram, 0xd1de80, 4)` | `(ram, 0xd1de80, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x80aa6c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x80aa6c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x80aa6c` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x80aa7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe2d634, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x80aa84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x80aa84` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000038, 4), (unique, 0x1000003c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x80aa84` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 10 | `0x80aa84` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 11 | `0x80aa84` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 12 | `0x80aaa4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 13 | `0x80aaa8` | **BRANCHIND** | `` | `(unique, 0x3b200, 4)` | Indirect (computed) branch; target from register/memory |
| 14 | `0x80aaac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 15 | `0x80aab0` | **BRANCH** | `` | `(ram, 0x80aad8, 1)` | Unconditional jump to target address |
| 16 | `0x80aab4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 17 | `0x80aab8` | **BRANCH** | `` | `(ram, 0x80aad8, 1)` | Unconditional jump to target address |
| 18 | `0x80aabc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x80aac0` | **BRANCH** | `` | `(ram, 0x80aad8, 1)` | Unconditional jump to target address |
| 20 | `0x80aac4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 21 | `0x80aac8` | **BRANCH** | `` | `(ram, 0x80aad8, 1)` | Unconditional jump to target address |
| 22 | `0x80aacc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 23 | `0x80aad0` | **BRANCH** | `` | `(ram, 0x80aad8, 1)` | Unconditional jump to target address |
| 24 | `0x80aad4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 25 | `0x80aad8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x80aaf4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x80ab08` | **CALL** | `` | `(ram, 0x329ae0, 8), (unique, 0x10000028, 8), (const, 0x0, 1)` | Direct function call |
| 28 | `0x80ab08` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(register, 0x4048, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x80ab08` | **INDIRECT** | `(ram, 0xd1de80, 4)` | `(unique, 0x3b200, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x80ab08` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(unique, 0x10000040, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x80ab08` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(unique, 0x74700, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x80ab08` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x80ab08` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x80ab08` | **COPY** | `(unique, 0x10000040, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 35 | `0x80ab1c` | **CALL** | `` | `(ram, 0x32fce0, 8), (unique, 0x10000030, 8), (const, 0x0, 1)` | Direct function call |
| 36 | `0x80ab1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x80ab1c` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x80ab1c` | **COPY** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4)` | Direct copy/assignment of a value |
| 39 | `0x80ab1c` | **INDIRECT** | `(ram, 0xd1de80, 4)` | `(ram, 0xd1de80, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x80ab1c` | **COPY** | `(ram, 0xd1de80, 4)` | `(ram, 0xd1de80, 4)` | Direct copy/assignment of a value |
| 41 | `0x80ab1c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x80ab1c` | **COPY** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4)` | Direct copy/assignment of a value |
| 43 | `0x80ab1c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x80ab1c` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 45 | `0x80ab1c` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x80ab1c` | **COPY** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1)` | Direct copy/assignment of a value |
| 47 | `0x80ab1c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 17 | 294 | 277 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80aa60 | — |
| block_1 | BlockNode | B1 | 0x80aa84 | — |
| block_2 | BlockNode | B2 | 0x80aa84 | — |
| block_3 | BlockNode | B3 | 0x80aad4 | — |
| block_4 | BlockNode | B4 | 0x80aacc | — |
| block_5 | BlockNode | B5 | 0x80aac4 | — |
| block_6 | BlockNode | B6 | 0x80aabc | — |
| block_7 | BlockNode | B7 | 0x80aab4 | — |
| block_8 | BlockNode | B8 | 0x80aaac | — |
| block_9 | BlockNode | B9 | 0x80aad8 | — |
| stmt_0 | StmtNode | call | 0x80aa6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3197a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x80aa6c | 1 |
| expr_3 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x80aa6c | 2 |
| expr_5 | ExprNode | (ram, 0xd1de80, 4) (ram, 0xd1de80, 4), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x80aa6c | 3 |
| expr_7 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x80aa6c | 4 |
| expr_9 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x80aa6c | 5 |
| expr_11 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x11, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x80aa7c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xe2d634, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x80aa84 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x80aa84 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000038, 4), (unique, 0x1000003c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x80aa84 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x80aa84 | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 4) (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x80aa84 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 4) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x80aaa4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x80aaa8 | 13 |
| expr_27 | ExprNode | None (unique, 0x3b200, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x80aaac | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x80aab0 | 15 |
| expr_31 | ExprNode | None (ram, 0x80aad8, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x80aab4 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x80aab8 | 17 |
| expr_35 | ExprNode | None (ram, 0x80aad8, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x80aabc | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x80aac0 | 19 |
| expr_39 | ExprNode | None (ram, 0x80aad8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x80aac4 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x80aac8 | 21 |
| expr_43 | ExprNode | None (ram, 0x80aad8, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x80aacc | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x5, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x80aad0 | 23 |
| expr_47 | ExprNode | None (ram, 0x80aad8, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x80aad4 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x80aad8 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x80aaf4 | 26 |
| expr_53 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x80ab08 | 27 |
| expr_55 | ExprNode | None (ram, 0x329ae0, 8), (unique, 0x10000028, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x80ab08 | 28 |
| expr_57 | ExprNode | (ram, 0x9bedf0, 4) (register, 0x4048, 4), (const, 0x6c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x80ab08 | 29 |
| expr_59 | ExprNode | (ram, 0xd1de80, 4) (unique, 0x3b200, 4), (const, 0x6c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x80ab08 | 30 |
| expr_61 | ExprNode | (ram, 0xd1de84, 4) (unique, 0x10000040, 4), (const, 0x6c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x80ab08 | 31 |
| expr_63 | ExprNode | (ram, 0xd1de88, 1) (unique, 0x74700, 1), (const, 0x6c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x80ab08 | 32 |
| expr_65 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x6c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x80ab08 | 33 |
| expr_67 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x80ab08 | 34 |
| expr_69 | ExprNode | (unique, 0x10000040, 4) (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | call | 0x80ab1c | 35 |
| expr_71 | ExprNode | None (ram, 0x32fce0, 8), (unique, 0x10000030, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | return | 0x80ab1c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x80ab1c | 37 |
| expr_75 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x79, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x80ab1c | 38 |
| expr_77 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x80ab1c | 39 |
| expr_79 | ExprNode | (ram, 0xd1de80, 4) (ram, 0xd1de80, 4), (const, 0x79, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x80ab1c | 40 |
| expr_81 | ExprNode | (ram, 0xd1de80, 4) (ram, 0xd1de80, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x80ab1c | 41 |
| expr_83 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4), (const, 0x79, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x80ab1c | 42 |
| expr_85 | ExprNode | (ram, 0xd1de84, 4) (ram, 0xd1de84, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x80ab1c | 43 |
| expr_87 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x79, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x80ab1c | 44 |
| expr_89 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x80ab1c | 45 |
| expr_91 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x79, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x80ab1c | 46 |
| expr_93 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x80ab1c | 47 |
| expr_95 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80aa6c | (register, 0x4000, 4) = (ram, 0x3197a0, 8)() | (register, 0x4000, 4) | (ram, 0x3197a0, 8) | inferred |
| 1 | 0x80aa6c | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x11, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x11, 4) | inferred |
| 2 | 0x80aa6c | (ram, 0xd1de80, 4) = indirect((ram, 0xd1de80, 4), (const, 0x11, 4)) | (ram, 0xd1de80, 4) | (ram, 0xd1de80, 4), (const, 0x11, 4) | inferred |
| 3 | 0x80aa6c | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x11, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x11, 4) | inferred |
| 4 | 0x80aa6c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x11, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x11, 4) | inferred |
| 5 | 0x80aa6c | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x11, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x11, 4) | inferred |
| 6 | 0x80aa7c | (register, 0x108, 1) = int_equal((ram, 0xe2d634, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xe2d634, 1), (const, 0x0, 1) | inferred |
| 7 | 0x80aa84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x80aa84 | (unique, 0x3b200, 4) = phi((unique, 0x10000038, 4), (unique, 0x1000003c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000038, 4), (unique, 0x1000003c, 4) | inferred |
| 9 | 0x80aa84 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 10 | 0x80aa84 | (unique, 0x10000038, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000038, 4) | (register, 0x4040, 4) | inferred |
| 11 | 0x80aa84 | (unique, 0x1000003c, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000003c, 4) | (register, 0x4000, 4) | inferred |
| 12 | 0x80aaa4 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 13 | 0x80aaa8 | goto *((unique, 0x3b200, 4)) |  | (unique, 0x3b200, 4) | inferred |
| 14 | 0x80aaac | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 15 | 0x80aab0 | branch((ram, 0x80aad8, 1)) |  | (ram, 0x80aad8, 1) | inferred |
| 16 | 0x80aab4 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 17 | 0x80aab8 | branch((ram, 0x80aad8, 1)) |  | (ram, 0x80aad8, 1) | inferred |
| 18 | 0x80aabc | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x80aac0 | branch((ram, 0x80aad8, 1)) |  | (ram, 0x80aad8, 1) | inferred |
| 20 | 0x80aac4 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 21 | 0x80aac8 | branch((ram, 0x80aad8, 1)) |  | (ram, 0x80aad8, 1) | inferred |
| 22 | 0x80aacc | (register, 0x4048, 4) = copy((const, 0x5, 4)) | (register, 0x4048, 4) | (const, 0x5, 4) | inferred |
| 23 | 0x80aad0 | branch((ram, 0x80aad8, 1)) |  | (ram, 0x80aad8, 1) | inferred |
| 24 | 0x80aad4 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 25 | 0x80aad8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 26 | 0x80aaf4 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 27 | 0x80ab08 | (ram, 0x329ae0, 8)((unique, 0x10000028, 8), (const, 0x0, 1)) |  | (ram, 0x329ae0, 8), (unique, 0x10000028, 8), (const, 0x0, 1) | inferred |
| 28 | 0x80ab08 | (ram, 0x9bedf0, 4) = indirect((register, 0x4048, 4), (const, 0x6c, 4)) | (ram, 0x9bedf0, 4) | (register, 0x4048, 4), (const, 0x6c, 4) | inferred |
| 29 | 0x80ab08 | (ram, 0xd1de80, 4) = indirect((unique, 0x3b200, 4), (const, 0x6c, 4)) | (ram, 0xd1de80, 4) | (unique, 0x3b200, 4), (const, 0x6c, 4) | inferred |
| 30 | 0x80ab08 | (ram, 0xd1de84, 4) = indirect((unique, 0x10000040, 4), (const, 0x6c, 4)) | (ram, 0xd1de84, 4) | (unique, 0x10000040, 4), (const, 0x6c, 4) | inferred |
| 31 | 0x80ab08 | (ram, 0xd1de88, 1) = indirect((unique, 0x74700, 1), (const, 0x6c, 4)) | (ram, 0xd1de88, 1) | (unique, 0x74700, 1), (const, 0x6c, 4) | inferred |
| 32 | 0x80ab08 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x6c, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x6c, 4) | inferred |
| 33 | 0x80ab08 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 34 | 0x80ab08 | (unique, 0x10000040, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000040, 4) | (register, 0x4048, 4) | inferred |
| 35 | 0x80ab1c | (ram, 0x32fce0, 8)((unique, 0x10000030, 8), (const, 0x0, 1)) |  | (ram, 0x32fce0, 8), (unique, 0x10000030, 8), (const, 0x0, 1) | inferred |
| 36 | 0x80ab1c | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x80ab1c | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x79, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x79, 4) | inferred |
| 38 | 0x80ab1c | (ram, 0x9bedf0, 4) = copy((ram, 0x9bedf0, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4) | inferred |
| 39 | 0x80ab1c | (ram, 0xd1de80, 4) = indirect((ram, 0xd1de80, 4), (const, 0x79, 4)) | (ram, 0xd1de80, 4) | (ram, 0xd1de80, 4), (const, 0x79, 4) | inferred |
| 40 | 0x80ab1c | (ram, 0xd1de80, 4) = copy((ram, 0xd1de80, 4)) | (ram, 0xd1de80, 4) | (ram, 0xd1de80, 4) | inferred |
| 41 | 0x80ab1c | (ram, 0xd1de84, 4) = indirect((ram, 0xd1de84, 4), (const, 0x79, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4), (const, 0x79, 4) | inferred |
| 42 | 0x80ab1c | (ram, 0xd1de84, 4) = copy((ram, 0xd1de84, 4)) | (ram, 0xd1de84, 4) | (ram, 0xd1de84, 4) | inferred |
| 43 | 0x80ab1c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x79, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x79, 4) | inferred |
| 44 | 0x80ab1c | (ram, 0xd1de88, 1) = copy((ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1) | inferred |
| 45 | 0x80ab1c | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x79, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x79, 4) | inferred |
| 46 | 0x80ab1c | (ram, 0xe2d634, 1) = copy((ram, 0xe2d634, 1)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1) | inferred |
| 47 | 0x80ab1c | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x80aa60\n0x80aa84"]
    BB1["Block 1\n0x80aa84\n0x80aa84"]
    BB2["Block 2\n0x80aa84\n0x80aaa8"]
    BB3["Block 3\n0x80aad4\n0x80aad4"]
    BB4["Block 4\n0x80aacc\n0x80aad0"]
    BB5["Block 5\n0x80aac4\n0x80aac8"]
    BB6["Block 6\n0x80aabc\n0x80aac0"]
    BB7["Block 7\n0x80aab4\n0x80aab8"]
    BB8["Block 8\n0x80aaac\n0x80aab0"]
    BB9["Block 9\n0x80aad8\n0x80ab1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80aa60 | 0x80aa84 | 0 | 2 |
| 1 | 0x80aa84 | 0x80aa84 | 1 | 1 |
| 2 | 0x80aa84 | 0x80aaa8 | 2 | 7 |
| 3 | 0x80aad4 | 0x80aad4 | 1 | 1 |
| 4 | 0x80aacc | 0x80aad0 | 1 | 1 |
| 5 | 0x80aac4 | 0x80aac8 | 1 | 1 |
| 6 | 0x80aabc | 0x80aac0 | 1 | 1 |
| 7 | 0x80aab4 | 0x80aab8 | 1 | 1 |
| 8 | 0x80aaac | 0x80aab0 | 1 | 1 |
| 9 | 0x80aad8 | 0x80ab1c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x80aa60\n0x80aa93"]
    BB1["Block 1\n0x80aa94\n0x80aaa7"]
    BB2["Block 2\n0x80aaa8\n0x80aaab"]
    BB3["Block 3\n0x80aaac\n0x80aab3"]
    BB4["Block 4\n0x80aab4\n0x80aabb"]
    BB5["Block 5\n0x80aabc\n0x80aac3"]
    BB6["Block 6\n0x80aac4\n0x80aacb"]
    BB7["Block 7\n0x80aacc\n0x80aad3"]
    BB8["Block 8\n0x80aad4\n0x80aad7"]
    BB9["Block 9\n0x80aad8\n0x80ab1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB9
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80aa60 | 0x80aa93 | 13 |
| 1 | 0x80aa94 | 0x80aaa7 | 5 |
| 2 | 0x80aaa8 | 0x80aaab | 1 |
| 3 | 0x80aaac | 0x80aab3 | 2 |
| 4 | 0x80aab4 | 0x80aabb | 2 |
| 5 | 0x80aabc | 0x80aac3 | 2 |
| 6 | 0x80aac4 | 0x80aacb | 2 |
| 7 | 0x80aacc | 0x80aad3 | 2 |
| 8 | 0x80aad4 | 0x80aad7 | 1 |
| 9 | 0x80aad8 | 0x80ab1f | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 7 | 0..6 | 9, 8, 7, 6, 5, 4, 3 | out_edges=7 |
| indirect_branch | 2 | 0x80aaa8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3197a0, 8) |
| call_arg | callee: (ram, 0x329ae0, 8) |
| call_arg | callee: (ram, 0x32fce0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseLanguage["InitialiseLanguage"]
    OS_LanguageUserSelected_callee["OS_LanguageUserSelected"]
    InitialiseLanguage -->|"call"| OS_LanguageUserSelected_callee
    Unload_callee["Unload"]
    InitialiseLanguage -->|"call"| Unload_callee
    Load_callee["Load"]
    InitialiseLanguage -->|"call"| Load_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_LanguageUserSelected` | `—` | `0x3197a0` | `0x80aa6c` | No | Yes | OS_LanguageUserSelected |
| `Unload` | `CText` | `0x329ae0` | `0x80ab08` | No | Yes | Unload |
| `Load` | `CText` | `0x32fce0` | `0x80ab1c` | No | Yes | Load |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887d60` | — | — | INDIRECTION | No | Yes |
| `0x910bc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | InitialiseLanguage | — | WRITE | Yes | Yes |
