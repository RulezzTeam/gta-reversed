# Function: `UndoEntityInvisibilitySettings`

> **Qualified Name:** `CTheScripts::UndoEntityInvisibilitySettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x516430` |
| **Signature** | `void UndoEntityInvisibilitySettings(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x516430` .. `0x516473` |

## Function Metadata

**Comment:**

script4.cpp:6824
DWARF DIE: 6bf8ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x516430
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void UndoEntityInvisibilitySettings(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 */

/* script4.cpp:6824
   DWARF DIE: 6bf8ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::UndoEntityInvisibilitySettings(void)

{
  long lVar1;
  long lVar2;
  
                    /* Unresolved local var: UInt16 loop@[???] */
  lVar1 = 0;
  do {
    lVar2 = *(long *)((long)&InvisibilitySettingArray[0].pEntity + lVar1);
    if (lVar2 != 0) {
      *(ulong *)(lVar2 + 0x28) = *(ulong *)(lVar2 + 0x28) | 0x80;
      lVar2 = *(long *)((long)&InvisibilitySettingArray[0].pEntity + lVar1);
      *(ulong *)(lVar2 + 0x28) = *(ulong *)(lVar2 + 0x28) | 1;
      *(undefined8 *)((long)&InvisibilitySettingArray[0].pEntity + lVar1) = 0;
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0xa0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x516438` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x51643c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x51643c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x51643c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xafedd8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x51643c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x51643c` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (register, 0x4040, 8)` | Integer addition |
| 6 | `0x51643c` | **CAST** | `(unique, 0x10000051, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 7 | `0x51643c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 8 | `0x516440` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x516440` | **CBRANCH** | `` | `(ram, 0x516464, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x516444` | **INT_ADD** | `(unique, 0x10000061, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer addition |
| 11 | `0x516444` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x516444` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 13 | `0x516448` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x80, 8)` | Bitwise OR |
| 14 | `0x51644c` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer addition |
| 15 | `0x51644c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 16 | `0x51644c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 17 | `0x516450` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x516450` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xafedd8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x516450` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x516450` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (register, 0x4040, 8)` | Integer addition |
| 21 | `0x516450` | **CAST** | `(unique, 0x10000071, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 22 | `0x516450` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 23 | `0x516454` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer addition |
| 24 | `0x516454` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x516454` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 26 | `0x516458` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Bitwise OR |
| 27 | `0x51645c` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer addition |
| 28 | `0x51645c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 29 | `0x51645c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 30 | `0x516460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x516460` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xafedd8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x516460` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x516460` | **INT_ADD** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (register, 0x4040, 8)` | Integer addition |
| 34 | `0x516460` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 35 | `0x516460` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 36 | `0x516464` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 37 | `0x516468` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x51646c` | **CBRANCH** | `` | `(ram, 0x51643c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x516470` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | ? | — | 8 | 14 | 6 |
| lVar2 | (register, 0x4050, 8) | ? | — | 20 | 24 | 4 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 36 | 80 | 44 |
| lVar1 | (register, 0x4040, 8) | ? | — | 36 | 95 | 59 |
| lVar1 | (register, 0x4040, 8) | ? | — | 3 | 80 | 77 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x51643c | INT_ADD@0x51643c, INT_ADD@0x516450, INT_ADD@0x516460, INT_ADD@0x516464 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x516430 | — |
| block_1 | BlockNode | B1 | 0x51643c | — |
| block_2 | BlockNode | B2 | 0x516444 | — |
| block_3 | BlockNode | B3 | 0x516464 | — |
| block_4 | BlockNode | B4 | 0x516470 | — |
| stmt_0 | StmtNode | assignment | 0x516438 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x51643c | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x51643c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x51643c | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xafedd8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x51643c | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x51643c | 5 |
| expr_11 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x51643c | 6 |
| expr_13 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000021, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x51643c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000059, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x516440 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x516440 | 9 |
| expr_19 | ExprNode | None (ram, 0x516464, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x516444 | 10 |
| expr_21 | ExprNode | (unique, 0x10000061, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | load | 0x516444 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x516444 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000061, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x516448 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x80, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x51644c | 14 |
| expr_29 | ExprNode | (unique, 0x10000069, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | store | 0x51644c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x51644c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8) | — | — |
| stmt_34 | StmtNode | load | 0x516450 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x516450 | 18 |
| expr_37 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xafedd8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x516450 | 19 |
| expr_39 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x516450 | 20 |
| expr_41 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x516450 | 21 |
| expr_43 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000031, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x516450 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000079, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x516454 | 23 |
| expr_47 | ExprNode | (unique, 0x10000081, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | load | 0x516454 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x516454 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x516458 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x51645c | 27 |
| expr_55 | ExprNode | (unique, 0x10000089, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | store | 0x51645c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x51645c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8) | — | — |
| stmt_60 | StmtNode | store | 0x516460 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x516460 | 31 |
| expr_63 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xafedd8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x516460 | 32 |
| expr_65 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x516460 | 33 |
| expr_67 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x516460 | 34 |
| expr_69 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000041, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x516460 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000099, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x516464 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x516468 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xa0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x51646c | 38 |
| expr_77 | ExprNode | None (ram, 0x51643c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | return | 0x516470 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x516438 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x51643c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x51643c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x51643c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xafedd8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xafedd8, 8) | inferred |
| 4 | 0x51643c | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 5 | 0x51643c | (unique, 0x10000059, 8) = (unique, 0x10000051, 8) + (register, 0x4040, 8) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (register, 0x4040, 8) | exact |
| 6 | 0x51643c | (unique, 0x10000051, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000021, 8) | inferred |
| 7 | 0x51643c | (unique, 0xe300, 8) = cast((unique, 0x10000059, 8)) | (unique, 0xe300, 8) | (unique, 0x10000059, 8) | inferred |
| 8 | 0x516440 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x516440 | if ((unique, 0x31600, 1)) goto (ram, 0x516464, 1) |  | (ram, 0x516464, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x516444 | (unique, 0x10000061, 8) = (register, 0x4050, 8) + (const, 0x28, 8) | (unique, 0x10000061, 8) | (register, 0x4050, 8), (const, 0x28, 8) | exact |
| 11 | 0x516444 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x516444 | (unique, 0xc200, 8) = cast((unique, 0x10000061, 8)) | (unique, 0xc200, 8) | (unique, 0x10000061, 8) | inferred |
| 13 | 0x516448 | (register, 0x4058, 8) = int_or((register, 0x4058, 8), (const, 0x80, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x80, 8) | inferred |
| 14 | 0x51644c | (unique, 0x10000069, 8) = (register, 0x4050, 8) + (const, 0x28, 8) | (unique, 0x10000069, 8) | (register, 0x4050, 8), (const, 0x28, 8) | exact |
| 15 | 0x51644c | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 16 | 0x51644c | (unique, 0xc200, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8) | inferred |
| 17 | 0x516450 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x516450 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xafedd8, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xafedd8, 8) | inferred |
| 19 | 0x516450 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 20 | 0x516450 | (unique, 0x10000079, 8) = (unique, 0x10000071, 8) + (register, 0x4040, 8) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (register, 0x4040, 8) | exact |
| 21 | 0x516450 | (unique, 0x10000071, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000031, 8) | inferred |
| 22 | 0x516450 | (unique, 0xe300, 8) = cast((unique, 0x10000079, 8)) | (unique, 0xe300, 8) | (unique, 0x10000079, 8) | inferred |
| 23 | 0x516454 | (unique, 0x10000081, 8) = (register, 0x4050, 8) + (const, 0x28, 8) | (unique, 0x10000081, 8) | (register, 0x4050, 8), (const, 0x28, 8) | exact |
| 24 | 0x516454 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x516454 | (unique, 0xc200, 8) = cast((unique, 0x10000081, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8) | inferred |
| 26 | 0x516458 | (register, 0x4058, 8) = int_or((register, 0x4058, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 27 | 0x51645c | (unique, 0x10000089, 8) = (register, 0x4050, 8) + (const, 0x28, 8) | (unique, 0x10000089, 8) | (register, 0x4050, 8), (const, 0x28, 8) | exact |
| 28 | 0x51645c | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 29 | 0x51645c | (unique, 0xc200, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8) | inferred |
| 30 | 0x516460 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 31 | 0x516460 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xafedd8, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xafedd8, 8) | inferred |
| 32 | 0x516460 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 33 | 0x516460 | (unique, 0x10000099, 8) = (unique, 0x10000091, 8) + (register, 0x4040, 8) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (register, 0x4040, 8) | exact |
| 34 | 0x516460 | (unique, 0x10000091, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000041, 8) | inferred |
| 35 | 0x516460 | (unique, 0xe300, 8) = cast((unique, 0x10000099, 8)) | (unique, 0xe300, 8) | (unique, 0x10000099, 8) | inferred |
| 36 | 0x516464 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 37 | 0x516468 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xa0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa0, 8) | inferred |
| 38 | 0x51646c | if ((register, 0x108, 1)) goto (ram, 0x51643c, 1) |  | (ram, 0x51643c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x516470 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x516430\n0x516438"]
    BB1["Block 1\n0x51643c\n0x516440"]
    BB2["Block 2\n0x516444\n0x516460"]
    BB3["Block 3\n0x516464\n0x51646c"]
    BB4["Block 4\n0x516470\n0x516470"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x516430 | 0x516438 | 0 | 1 |
| 1 | 0x51643c | 0x516440 | 2 | 2 |
| 2 | 0x516444 | 0x516460 | 1 | 1 |
| 3 | 0x516464 | 0x51646c | 2 | 2 |
| 4 | 0x516470 | 0x516470 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x516430\n0x51643b"]
    BB1["Block 1\n0x51643c\n0x516443"]
    BB2["Block 2\n0x516444\n0x516463"]
    BB3["Block 3\n0x516464\n0x51646f"]
    BB4["Block 4\n0x516470\n0x516473"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x516430 | 0x51643b | 3 |
| 1 | 0x51643c | 0x516443 | 2 |
| 2 | 0x516444 | 0x516463 | 8 |
| 3 | 0x516464 | 0x51646f | 3 |
| 4 | 0x516470 | 0x516473 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UndoEntityInvisibilitySettings["UndoEntityInvisibilitySettings"]
    UndoEntityInvisibilitySettings_caller["UndoEntityInvisibilitySettings"]
    UndoEntityInvisibilitySettings_caller --> UndoEntityInvisibilitySettings
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UndoEntityInvisibilitySettings` | `CTheScripts` | `0x31d020` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f8c0` | — | — | DATA | No | Yes |
| `0x31d02c` | CTheScripts::UndoEntityInvisibilitySettings | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872df0` | — | — | INDIRECTION | No | Yes |
| `0x8b9bd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CTheScripts::UndoEntityInvisibilitySettings | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

