# Function: `SwitchOffMenu`

> **Qualified Name:** `CMenuSystem::SwitchOffMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620fc8` |
| **Signature** | `void SwitchOffMenu(uint8 id)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x620fc8` .. `0x62105b` |

## Function Metadata

**Comment:**

MenuSystem.cpp:145
DWARF DIE: b19622
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x620fc8
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void SwitchOffMenu(uint8 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: char | char
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* MenuSystem.cpp:145
   DWARF DIE: b19622
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMenuSystem::SwitchOffMenu(uint8 id)

{
  char cVar1;
  char cVar2;
  
  if (MenuInUse[id] != '\0') {
    if (MenuNumber[id] != (CSelectableMenu *)0x0) {
      operator_delete(MenuNumber[id]);
    }
    MenuInUse[id] = '\0';
    num_menus_in_use = num_menus_in_use + 0xff;
    cVar1 = '\0';
    do {
      cVar2 = cVar1;
      if ('\x01' < cVar2) break;
      cVar1 = cVar2 + '\x01';
    } while (MenuInUse[cVar2] == '\0');
    CurrentMenuInUse = '\0';
    if (cVar2 != '\x02') {
      CurrentMenuInUse = cVar2;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620fc8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x620fc8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x620fc8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x620fe0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x620fe0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x620fe0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xd21060, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x620fe4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x620fe4` | **CBRANCH** | `` | `(ram, 0x621050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x620fe4` | **COPY** | `(unique, 0x10000045, 1)` | `(ram, 0xd21062, 1)` | Direct copy/assignment of a value |
| 9 | `0x620ff0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x620ff0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x620ff0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x620ff4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x620ff4` | **CBRANCH** | `` | `(ram, 0x620ffc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x620ff8` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x620ff8` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x620ff8` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x620ffc` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x621004` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x621008` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x621008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x621008` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x621008` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xd21060, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x621010` | **INT_ADD** | `(unique, 0x74700, 1)` | `(ram, 0xd21063, 1), (const, 0xff, 1)` | Integer addition |
| 24 | `0x621014` | **COPY** | `(unique, 0x10000042, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 25 | `0x621018` | **MULTIEQUAL** | `(unique, 0x10000044, 1)` | `(unique, 0x10000042, 1), (unique, 0x10000043, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x621018` | **COPY** | `(register, 0x4048, 1)` | `(unique, 0x10000044, 1)` | Direct copy/assignment of a value |
| 27 | `0x621024` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 1), (register, 0x4048, 1)` | Signed integer less-than (<) |
| 28 | `0x621024` | **CBRANCH** | `` | `(ram, 0x621038, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x621028` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 1)` | Sign-extend integer to a larger bit-width |
| 30 | `0x62102c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x62102c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x62102c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xd21060, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x621030` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4048, 1), (const, 0x1, 1)` | Integer addition |
| 34 | `0x621034` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x621034` | **CBRANCH** | `` | `(ram, 0x621018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x621034` | **COPY** | `(unique, 0x10000043, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 37 | `0x62103c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 38 | `0x621048` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x621048` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x621048` | **COPY** | `(unique, 0x10000046, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 41 | `0x621048` | **COPY** | `(unique, 0x10000047, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 42 | `0x621050` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(unique, 0x10000045, 1), (unique, 0x10000046, 1), (unique, 0x10000047...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x621050` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x621058` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x621058` | **COPY** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1)` | Direct copy/assignment of a value |
| 46 | `0x621058` | **COPY** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (register, 0x4048, 1) | ? | — | 80 | 333 | 253 |
| cVar1 | (unique, 0x10000042, 1) | ? | — | 303 | 328 | 25 |
| cVar1 | (unique, 0x10000043, 1) | ? | — | 303 | 329 | 26 |
| cVar1 | (unique, 0x10000044, 1) | ? | — | 303 | 330 | 27 |
| id | (register, 0x4000, 1) | ? | — | 325 | 327 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x10000044, 1) | 0x621018 | COPY@0x621018 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x620fc8 | — |
| block_1 | BlockNode | B1 | 0x620fe8 | — |
| block_2 | BlockNode | B2 | 0x620ff8 | — |
| block_3 | BlockNode | B3 | 0x620ffc | — |
| block_4 | BlockNode | B4 | 0x621018 | — |
| block_5 | BlockNode | B5 | 0x621028 | — |
| block_6 | BlockNode | B6 | 0x621038 | — |
| block_7 | BlockNode | B7 | 0x621048 | — |
| block_8 | BlockNode | B8 | 0x621050 | — |
| stmt_0 | StmtNode | assignment | 0x620fc8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x620fc8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x620fc8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x620fe0 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | load | 0x620fe0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x620fe0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xd21060, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x620fe4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x620fe4 | 7 |
| expr_15 | ExprNode | None (ram, 0x621050, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x620fe4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000045, 1) (ram, 0xd21062, 1) | — | — |
| stmt_18 | StmtNode | load | 0x620ff0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x620ff0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x620ff0 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x620ff4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x620ff4 | 13 |
| expr_27 | ExprNode | None (ram, 0x620ffc, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x620ff8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x620ff8 | 15 |
| expr_31 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x620ff8 | 16 |
| expr_33 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x620ffc | 17 |
| expr_35 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (ram, 0xd21063, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x621004 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x621008 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | store | 0x621008 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x621008 | 21 |
| expr_43 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x621008 | 22 |
| expr_45 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xd21060, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x621010 | 23 |
| expr_47 | ExprNode | (unique, 0x74700, 1) (ram, 0xd21063, 1), (const, 0xff, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x621014 | 24 |
| expr_49 | ExprNode | (unique, 0x10000042, 1) (register, 0x4048, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x621018 | 25 |
| expr_51 | ExprNode | (unique, 0x10000044, 1) (unique, 0x10000042, 1), (unique, 0x10000043, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x621018 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 1) (unique, 0x10000044, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x621024 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 1), (register, 0x4048, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x621024 | 28 |
| expr_57 | ExprNode | None (ram, 0x621038, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x621028 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x62102c | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | load | 0x62102c | 31 |
| expr_63 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x62102c | 32 |
| expr_65 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xd21060, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x621030 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 1) (register, 0x4048, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x621034 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x621034 | 35 |
| expr_71 | ExprNode | None (ram, 0x621018, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x621034 | 36 |
| expr_73 | ExprNode | (unique, 0x10000043, 1) (unique, 0x22f00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x62103c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4048, 1), (const, 0x2, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x621048 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x621048 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x621048 | 40 |
| expr_81 | ExprNode | (unique, 0x10000046, 1) (unique, 0x3b200, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x621048 | 41 |
| expr_83 | ExprNode | (unique, 0x10000047, 1) (register, 0x4048, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x621050 | 42 |
| expr_85 | ExprNode | (ram, 0xd21062, 1) (unique, 0x10000045, 1), (unique, 0x10000046, 1), (unique,... | — | — |
| stmt_86 | StmtNode | assignment | 0x621050 | 43 |
| expr_87 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (unique, 0x74700, 1), (unique, 0x74700... | — | — |
| stmt_88 | StmtNode | return | 0x621058 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x621058 | 45 |
| expr_91 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x621058 | 46 |
| expr_93 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620fc8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x620fc8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 2 | 0x620fc8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 3 | 0x620fe0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 4 | 0x620fe0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x620fe0 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21060, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xd21060, 8) | inferred |
| 6 | 0x620fe4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 7 | 0x620fe4 | if ((unique, 0x31500, 1)) goto (ram, 0x621050, 1) |  | (ram, 0x621050, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x620fe4 | (unique, 0x10000045, 1) = copy((ram, 0xd21062, 1)) | (unique, 0x10000045, 1) | (ram, 0xd21062, 1) | inferred |
| 9 | 0x620ff0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x620ff0 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 11 | 0x620ff0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x620ff4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x620ff4 | if ((unique, 0x31600, 1)) goto (ram, 0x620ffc, 1) |  | (ram, 0x620ffc, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x620ff8 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x620ff8 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x2b, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x2b, 4) | inferred |
| 16 | 0x620ff8 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x2b, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x2b, 4) | inferred |
| 17 | 0x620ffc | (ram, 0xd21063, 1) = phi((ram, 0xd21063, 1), (ram, 0xd21063, 1)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (ram, 0xd21063, 1) | inferred |
| 18 | 0x621004 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x621008 | (unique, 0xe300, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 20 | 0x621008 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 21 | 0x621008 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x37, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x37, 4) | inferred |
| 22 | 0x621008 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xd21060, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xd21060, 8) | inferred |
| 23 | 0x621010 | (unique, 0x74700, 1) = (ram, 0xd21063, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (ram, 0xd21063, 1), (const, 0xff, 1) | exact |
| 24 | 0x621014 | (unique, 0x10000042, 1) = copy((register, 0x4048, 1)) | (unique, 0x10000042, 1) | (register, 0x4048, 1) | inferred |
| 25 | 0x621018 | (unique, 0x10000044, 1) = phi((unique, 0x10000042, 1), (unique, 0x10000043, 1)) | (unique, 0x10000044, 1) | (unique, 0x10000042, 1), (unique, 0x10000043, 1) | inferred |
| 26 | 0x621018 | (register, 0x4048, 1) = copy((unique, 0x10000044, 1)) | (register, 0x4048, 1) | (unique, 0x10000044, 1) | inferred |
| 27 | 0x621024 | (unique, 0x2800, 1) = int_sless((const, 0x1, 1), (register, 0x4048, 1)) | (unique, 0x2800, 1) | (const, 0x1, 1), (register, 0x4048, 1) | inferred |
| 28 | 0x621024 | if ((unique, 0x2800, 1)) goto (ram, 0x621038, 1) |  | (ram, 0x621038, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x621028 | (register, 0x4048, 8) = int_sext((register, 0x4048, 1)) | (register, 0x4048, 8) | (register, 0x4048, 1) | inferred |
| 30 | 0x62102c | (unique, 0xe300, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 31 | 0x62102c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x62102c | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21060, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xd21060, 8) | inferred |
| 33 | 0x621030 | (unique, 0x22f00, 1) = (register, 0x4048, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4048, 1), (const, 0x1, 1) | exact |
| 34 | 0x621034 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 35 | 0x621034 | if ((unique, 0x31500, 1)) goto (ram, 0x621018, 1) |  | (ram, 0x621018, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x621034 | (unique, 0x10000043, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000043, 1) | (unique, 0x22f00, 1) | inferred |
| 37 | 0x62103c | (register, 0x108, 1) = int_notequal((register, 0x4048, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (register, 0x4048, 1), (const, 0x2, 1) | inferred |
| 38 | 0x621048 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x621048 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x621048 | (unique, 0x10000046, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000046, 1) | (unique, 0x3b200, 1) | inferred |
| 41 | 0x621048 | (unique, 0x10000047, 1) = copy((register, 0x4048, 1)) | (unique, 0x10000047, 1) | (register, 0x4048, 1) | inferred |
| 42 | 0x621050 | (ram, 0xd21062, 1) = phi((unique, 0x10000045, 1), (unique, 0x10000046, 1), (unique, 0x10000047, 1)) | (ram, 0xd21062, 1) | (unique, 0x10000045, 1), (unique, 0x10000046, 1), (unique, 0x100000... | inferred |
| 43 | 0x621050 | (ram, 0xd21063, 1) = phi((ram, 0xd21063, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (unique, 0x74700, 1), (unique, 0x74700, 1) | inferred |
| 44 | 0x621058 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x621058 | (ram, 0xd21062, 1) = copy((ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1) | inferred |
| 46 | 0x621058 | (ram, 0xd21063, 1) = copy((ram, 0xd21063, 1)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x620fc8\n0x620fe4"]
    BB1["Block 1\n0x620fe8\n0x620ff4"]
    BB2["Block 2\n0x620ff8\n0x620ff8"]
    BB3["Block 3\n0x620ffc\n0x621014"]
    BB4["Block 4\n0x621018\n0x621024"]
    BB5["Block 5\n0x621028\n0x621034"]
    BB6["Block 6\n0x621038\n0x621048"]
    BB7["Block 7\n0x621048\n0x621048"]
    BB8["Block 8\n0x621050\n0x621058"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620fc8 | 0x620fe4 | 0 | 2 |
| 1 | 0x620fe8 | 0x620ff4 | 1 | 2 |
| 2 | 0x620ff8 | 0x620ff8 | 1 | 1 |
| 3 | 0x620ffc | 0x621014 | 2 | 1 |
| 4 | 0x621018 | 0x621024 | 2 | 2 |
| 5 | 0x621028 | 0x621034 | 1 | 2 |
| 6 | 0x621038 | 0x621048 | 2 | 2 |
| 7 | 0x621048 | 0x621048 | 1 | 1 |
| 8 | 0x621050 | 0x621058 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x620fc8\n0x620fe7"]
    BB1["Block 1\n0x620fe8\n0x620ff7"]
    BB2["Block 2\n0x620ff8\n0x620ffb"]
    BB3["Block 3\n0x620ffc\n0x621017"]
    BB4["Block 4\n0x621018\n0x621027"]
    BB5["Block 5\n0x621028\n0x621037"]
    BB6["Block 6\n0x621038\n0x62104f"]
    BB7["Block 7\n0x621050\n0x62105b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x620fc8 | 0x620fe7 | 8 |
| 1 | 0x620fe8 | 0x620ff7 | 4 |
| 2 | 0x620ff8 | 0x620ffb | 1 |
| 3 | 0x620ffc | 0x621017 | 7 |
| 4 | 0x621018 | 0x621027 | 4 |
| 5 | 0x621028 | 0x621037 | 4 |
| 6 | 0x621038 | 0x62104f | 6 |
| 7 | 0x621050 | 0x62105b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchOffMenu["SwitchOffMenu"]
    SwitchOffMenu_caller["SwitchOffMenu"]
    SwitchOffMenu_caller --> SwitchOffMenu
    operator_delete_callee["operator.delete"]
    SwitchOffMenu -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SwitchOffMenu` | `CMenuSystem` | `0x31c6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x620ff8` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f428` | — | — | DATA | No | Yes |
| `0x31c6fc` | CMenuSystem::SwitchOffMenu | CMenuSystem | COMPUTED_CALL | Yes | Yes |
| `0x87a290` | — | — | INDIRECTION | No | Yes |
| `0x8d7130` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMenuSystem::SwitchOffMenu | CMenuSystem | WRITE | Yes | Yes |

## Class Context: `CMenuSystem`

```mermaid
classDiagram
    class CMenuSystem {
        undefined ?
        SetActiveMenuItem()
        SetColumnWidth()
        CreateNewMenu()
        SwitchOffMenu()
        Initialise()
    }
    note "No inheritance relations found"
```

