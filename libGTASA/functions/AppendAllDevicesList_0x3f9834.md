# Function: `AppendAllDevicesList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f9834` |
| **Signature** | `void AppendAllDevicesList(ALCchar * name)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x3f9834` .. `0x3f98f7` |

## Function Metadata

**Comment:**

ALc.c:1163
DWARF DIE: 2117a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f9834
 * Signature: void AppendAllDevicesList(ALCchar * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: al_print @ 0x3f9044 | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ALCchar * | ALCchar
 */

/* ALc.c:1163
   DWARF DIE: 2117a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AppendAllDevicesList(ALCchar *name)

{
  size_t sVar1;
  size_t sVar2;
  ALCchar *pAVar3;
  
                    /* Begin: inline void AppendList(ALCchar * name, ALCchar * * List, size_t *
                       ListSize)
                       Unresolved local var: size_t len@[???]
                       Unresolved local var: void * temp@[???] */
  sVar2 = strlen((char *)name);
  if (sVar2 != 0) {
    pAVar3 = realloc(alcAllDevicesList,sVar2 + alcAllDevicesListSize + 2);
    sVar1 = alcAllDevicesListSize;
    if (pAVar3 == (ALCchar *)0x0) {
      if (LogLevel != NoLog) {
        al_print("(EE)","AppendList","Realloc failed to add %s!\n",name);
        return;
      }
    }
    else {
      alcAllDevicesList = pAVar3;
      memcpy(pAVar3 + alcAllDevicesListSize,name,sVar2 + 1);
      alcAllDevicesListSize = sVar1 + sVar2 + 1;
      pAVar3[alcAllDevicesListSize] = '\0';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f984c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x1000004e, 8)` | Direct function call |
| 1 | `0x3f984c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3f984c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3f984c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3f984c` | **CAST** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x3f9854` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3f9854` | **CBRANCH** | `` | `(ram, 0x3f98a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3f9868` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (ram, 0x9b40c8, 8)` | Integer addition |
| 8 | `0x3f986c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Integer addition |
| 9 | `0x3f9870` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (ram, 0x9b40c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x3f9870` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3f9870` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3f9870` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3f9870` | **COPY** | `(unique, 0x1000003e, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 14 | `0x3f9878` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x3f9878` | **CBRANCH** | `` | `(ram, 0x3f98b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3f9880` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x3f988c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (ram, 0x9b40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3f9894` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 19 | `0x3f9894` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(unique, 0x10000046, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3f9894` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3f9894` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3f9894` | **COPY** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x3f9898` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000003e, 8), (unique, 0x23700, 8)` | Integer addition |
| 24 | `0x3f98a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3f98a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x3f98a0` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3f98a0` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(unique, 0x24100, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3f98a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3f98a4` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3f98a4` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3f98a4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3f98b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x3f98b4` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 34 | `0x3f98b4` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 35 | `0x3f98b4` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 36 | `0x3f98c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x3f98c4` | **CBRANCH** | `` | `(ram, 0x3f98a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3f98f4` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000026, 8), (unique, 0x1000002e, 8),...` | Direct function call |
| 39 | `0x3f98f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x3f98f4` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3f98f4` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 42 | `0x3f98f4` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3f98f4` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 44 | `0x3f98f4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3f98f4` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 46 | `0x3f98f4` | **COPY** | `(unique, 0x10000026, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 47 | `0x3f98f4` | **COPY** | `(unique, 0x1000002e, 8)` | `(const, 0x8343dd, 8)` | Direct copy/assignment of a value |
| 48 | `0x3f98f4` | **COPY** | `(unique, 0x10000036, 8)` | `(const, 0x8343e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x1000003e, 8) | ? | — | 87 | 333 | 246 |
| sVar2 | (register, 0x4000, 8) | ? | — | 33 | 67 | 34 |
| pAVar3 | (register, 0x4000, 8) | ? | — | 58 | 334 | 276 |
| name | (register, 0x4000, 8) | ? | — | 83 | 335 | 252 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | ALCchar * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f9834 | — |
| block_1 | BlockNode | B1 | 0x3f9858 | — |
| block_2 | BlockNode | B2 | 0x3f98b8 | — |
| block_3 | BlockNode | B3 | 0x3f98c8 | — |
| block_4 | BlockNode | B4 | 0x3f987c | — |
| block_5 | BlockNode | B5 | 0x3f98a4 | — |
| stmt_0 | StmtNode | call | 0x3f984c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f984c | 1 |
| expr_3 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f984c | 2 |
| expr_5 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x21, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f984c | 3 |
| expr_7 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f984c | 4 |
| expr_9 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f9854 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3f9854 | 6 |
| expr_13 | ExprNode | None (ram, 0x3f98a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f9868 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (ram, 0x9b40c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f986c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3f9870 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (ram, 0x9b40c0, 8), (unique, 0x2370... | — | — |
| stmt_20 | StmtNode | assignment | 0x3f9870 | 10 |
| expr_21 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x3a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f9870 | 11 |
| expr_23 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f9870 | 12 |
| expr_25 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f9870 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003e, 8) (ram, 0x9b40c8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f9878 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3f9878 | 15 |
| expr_31 | ExprNode | None (ram, 0x3f98b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f9880 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f988c | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (ram, 0x9b40c8, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | call | 0x3f9894 | 18 |
| expr_37 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_38 | StmtNode | assignment | 0x3f9894 | 19 |
| expr_39 | ExprNode | (ram, 0x9b40c0, 8) (unique, 0x10000046, 8), (const, 0x53, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f9894 | 20 |
| expr_41 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f9894 | 21 |
| expr_43 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x53, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f9894 | 22 |
| expr_45 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f9898 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000003e, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f98a0 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3f98a0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3f98a0 | 26 |
| expr_53 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x63, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f98a0 | 27 |
| expr_55 | ExprNode | (ram, 0x9b40c8, 8) (unique, 0x24100, 8), (const, 0x63, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f98a0 | 28 |
| expr_57 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x63, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f98a4 | 29 |
| expr_59 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f98a4 | 30 |
| expr_61 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3f98a4 | 31 |
| expr_63 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_64 | StmtNode | return | 0x3f98b4 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f98b4 | 33 |
| expr_67 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f98b4 | 34 |
| expr_69 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f98b4 | 35 |
| expr_71 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f98c4 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3f98c4 | 37 |
| expr_75 | ExprNode | None (ram, 0x3f98a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3f98f4 | 38 |
| expr_77 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000026, 8), (unique, 0x1000002e, 8), (u... | — | — |
| stmt_78 | StmtNode | return | 0x3f98f4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f98f4 | 40 |
| expr_81 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0xb9, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f98f4 | 41 |
| expr_83 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3f98f4 | 42 |
| expr_85 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0xb9, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3f98f4 | 43 |
| expr_87 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f98f4 | 44 |
| expr_89 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb9, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3f98f4 | 45 |
| expr_91 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3f98f4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000026, 8) (const, 0x833c76, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f98f4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000002e, 8) (const, 0x8343dd, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f98f4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000036, 8) (const, 0x8343e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f984c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x1000004e, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x1000004e, 8) | inferred |
| 1 | 0x3f984c | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x21, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x21, 4) | inferred |
| 2 | 0x3f984c | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x21, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x21, 4) | inferred |
| 3 | 0x3f984c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x21, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x21, 4) | inferred |
| 4 | 0x3f984c | (unique, 0x1000004e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3f9854 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3f9854 | if ((unique, 0x31600, 1)) goto (ram, 0x3f98a4, 1) |  | (ram, 0x3f98a4, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3f9868 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (ram, 0x9b40c8, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (ram, 0x9b40c8, 8) | exact |
| 8 | 0x3f986c | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | exact |
| 9 | 0x3f9870 | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((ram, 0x9b40c0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (ram, 0x9b40c0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x3f9870 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x3a, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x3a, 4) | inferred |
| 11 | 0x3f9870 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x3a, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x3a, 4) | inferred |
| 12 | 0x3f9870 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x3a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x3a, 4) | inferred |
| 13 | 0x3f9870 | (unique, 0x1000003e, 8) = copy((ram, 0x9b40c8, 8)) | (unique, 0x1000003e, 8) | (ram, 0x9b40c8, 8) | inferred |
| 14 | 0x3f9878 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3f9878 | if ((unique, 0x31600, 1)) goto (ram, 0x3f98b8, 1) |  | (ram, 0x3f98b8, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3f9880 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 17 | 0x3f988c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (ram, 0x9b40c8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (ram, 0x9b40c8, 8), (const, 0x1, 8) | inferred |
| 18 | 0x3f9894 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (u... | inferred |
| 19 | 0x3f9894 | (ram, 0x9b40c0, 8) = indirect((unique, 0x10000046, 8), (const, 0x53, 4)) | (ram, 0x9b40c0, 8) | (unique, 0x10000046, 8), (const, 0x53, 4) | inferred |
| 20 | 0x3f9894 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x53, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x53, 4) | inferred |
| 21 | 0x3f9894 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x53, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x53, 4) | inferred |
| 22 | 0x3f9894 | (unique, 0x10000046, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x3f9898 | (unique, 0x24100, 8) = (unique, 0x1000003e, 8) + (unique, 0x23700, 8) | (unique, 0x24100, 8) | (unique, 0x1000003e, 8), (unique, 0x23700, 8) | exact |
| 24 | 0x3f98a0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 25 | 0x3f98a0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 26 | 0x3f98a0 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x63, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x63, 4) | inferred |
| 27 | 0x3f98a0 | (ram, 0x9b40c8, 8) = indirect((unique, 0x24100, 8), (const, 0x63, 4)) | (ram, 0x9b40c8, 8) | (unique, 0x24100, 8), (const, 0x63, 4) | inferred |
| 28 | 0x3f98a0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x63, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x63, 4) | inferred |
| 29 | 0x3f98a4 | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 30 | 0x3f98a4 | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 31 | 0x3f98a4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 32 | 0x3f98b4 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x3f98b4 | (ram, 0x9b40c0, 8) = copy((ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8) | inferred |
| 34 | 0x3f98b4 | (ram, 0x9b40c8, 8) = copy((ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8) | inferred |
| 35 | 0x3f98b4 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 36 | 0x3f98c4 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 37 | 0x3f98c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3f98a4, 1) |  | (ram, 0x3f98a4, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x3f98f4 | (ram, 0x3f9044, 8)((unique, 0x10000026, 8), (unique, 0x1000002e, 8), (unique, 0x10000036, 8), (register, 0x4000, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000026, 8), (unique, 0x1000002e, 8... | inferred |
| 39 | 0x3f98f4 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x3f98f4 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0xb9, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0xb9, 4) | inferred |
| 41 | 0x3f98f4 | (ram, 0x9b40c0, 8) = copy((ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8) | inferred |
| 42 | 0x3f98f4 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0xb9, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0xb9, 4) | inferred |
| 43 | 0x3f98f4 | (ram, 0x9b40c8, 8) = copy((ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8) | inferred |
| 44 | 0x3f98f4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb9, 4) | inferred |
| 45 | 0x3f98f4 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 46 | 0x3f98f4 | (unique, 0x10000026, 8) = copy((const, 0x833c76, 8)) | (unique, 0x10000026, 8) | (const, 0x833c76, 8) | inferred |
| 47 | 0x3f98f4 | (unique, 0x1000002e, 8) = copy((const, 0x8343dd, 8)) | (unique, 0x1000002e, 8) | (const, 0x8343dd, 8) | inferred |
| 48 | 0x3f98f4 | (unique, 0x10000036, 8) = copy((const, 0x8343e8, 8)) | (unique, 0x10000036, 8) | (const, 0x8343e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9834\n0x3f9854"]
    BB1["Block 1\n0x3f9858\n0x3f9878"]
    BB2["Block 2\n0x3f98b8\n0x3f98c4"]
    BB3["Block 3\n0x3f98c8\n0x3f98f4"]
    BB4["Block 4\n0x3f987c\n0x3f98a0"]
    BB5["Block 5\n0x3f98a4\n0x3f98b4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f9834 | 0x3f9854 | 0 | 2 |
| 1 | 0x3f9858 | 0x3f9878 | 1 | 2 |
| 2 | 0x3f98b8 | 0x3f98c4 | 1 | 2 |
| 3 | 0x3f98c8 | 0x3f98f4 | 1 | 0 |
| 4 | 0x3f987c | 0x3f98a0 | 1 | 1 |
| 5 | 0x3f98a4 | 0x3f98b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9834\n0x3f9857"]
    BB1["Block 1\n0x3f9858\n0x3f987b"]
    BB2["Block 2\n0x3f987c\n0x3f98a3"]
    BB3["Block 3\n0x3f98a4\n0x3f98b7"]
    BB4["Block 4\n0x3f98b8\n0x3f98c7"]
    BB5["Block 5\n0x3f98c8\n0x3f98f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f9834 | 0x3f9857 | 9 |
| 1 | 0x3f9858 | 0x3f987b | 9 |
| 2 | 0x3f987c | 0x3f98a3 | 10 |
| 3 | 0x3f98a4 | 0x3f98b7 | 5 |
| 4 | 0x3f98b8 | 0x3f98c7 | 4 |
| 5 | 0x3f98c8 | 0x3f98f7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | ALCchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31ef20, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3f9044, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AppendAllDevicesList["AppendAllDevicesList"]
    strlen_callee["strlen"]
    AppendAllDevicesList -->|"call"| strlen_callee
    realloc_callee["realloc"]
    AppendAllDevicesList -->|"call"| realloc_callee
    memcpy_callee["memcpy"]
    AppendAllDevicesList -->|"call"| memcpy_callee
    al_print_callee["al_print"]
    AppendAllDevicesList -->|"call"| al_print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3f984c` | No | Yes | strlen |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3f9870` | No | Yes | realloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3f9894` | No | Yes | memcpy |
| `al_print` | `—` | `0x3f9044` | `0x3f98f4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c358` | — | — | INDIRECTION | No | Yes |
| `0x89d9e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | AppendAllDevicesList | — | WRITE | Yes | Yes |
