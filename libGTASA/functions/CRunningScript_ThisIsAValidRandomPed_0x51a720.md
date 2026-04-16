# Function: `ThisIsAValidRandomPed`

> **Qualified Name:** `CRunningScript::ThisIsAValidRandomPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51a720` |
| **Signature** | `bool ThisIsAValidRandomPed(CRunningScript * this, uint32 PedType, Int32 CivilianFlag, Int32 GangFlag, Int32 CriminalFlag)` |
| **Return Type** | `bool` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x51a720` .. `0x51a77f` |

## Function Metadata

**Comment:**

script6.cpp:238
DWARF DIE: 6ddd78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ThisIsAValidRandomPed(CRunningScript * this, uint32 PedType, Int32 CivilianFlag, Int32 GangFlag, Int32 CriminalFlag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x51a720
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: bool ThisIsAValidRandomPed(CRunningScript * this, uint32 PedType, Int32 CivilianFlag, Int32 GangFlag, Int32 CriminalFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 */

/* script6.cpp:238
   DWARF DIE: 6ddd78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ThisIsAValidRandomPed(CRunningScript * this, uint32 PedType, Int32
   CivilianFlag, Int32 GangFlag, Int32 CriminalFlag) */

bool __thiscall
CRunningScript::ThisIsAValidRandomPed
          (CRunningScript *this,uint32 PedType,Int32 CivilianFlag,Int32 GangFlag,Int32 CriminalFlag)

{
  uint uVar1;
  
  if (PedType < 0x17) {
    uVar1 = 1 << (ulong)(PedType & 0x1f);
    if ((uVar1 & 0xff80) == 0) {
      if ((uVar1 & 0x30) == 0) {
        if (((1 << (ulong)(PedType & 0x1f) & 0x500000U) != 0) && (CriminalFlag != 0)) {
          return true;
        }
      }
      else if (CivilianFlag != 0) {
        return true;
      }
    }
    else if (GangFlag != 0) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51a724` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 4), (const, 0x17, 4)` | Unsigned integer less-than (<) |
| 1 | `0x51a724` | **CBRANCH** | `` | `(ram, 0x51a778, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x51a72c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3 | `0x51a72c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x51a72c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 5 | `0x51a730` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff80, 4)` | Bitwise AND |
| 6 | `0x51a734` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x51a734` | **CBRANCH** | `` | `(ram, 0x51a744, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x51a738` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x51a738` | **CBRANCH** | `` | `(ram, 0x51a778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x51a740` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x51a740` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 12 | `0x51a744` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x30, 4)` | Bitwise AND |
| 13 | `0x51a748` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x51a748` | **CBRANCH** | `` | `(ram, 0x51a76c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x51a750` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 16 | `0x51a750` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x51a750` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 18 | `0x51a758` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x500000, 4)` | Bitwise AND |
| 19 | `0x51a75c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x51a75c` | **CBRANCH** | `` | `(ram, 0x51a778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x51a760` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x51a760` | **CBRANCH** | `` | `(ram, 0x51a778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x51a768` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x51a768` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x51a76c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x51a76c` | **CBRANCH** | `` | `(ram, 0x51a778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x51a774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x51a774` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x51a77c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x51a77c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CivilianFlag | (register, 0x4010, 4) | ? | — | 50 | 50 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| PedType | (register, 0x4008, 4) | ? | — | 11 | 36 | 25 |
| uVar1 | (unique, 0x4f200, 4) | ? | — | 16 | 31 | 15 |
| CriminalFlag | (register, 0x4020, 4) | ? | — | 45 | 45 | 0 |
| GangFlag | (register, 0x4018, 4) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CivilianFlag | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |
| PedType | typedef uint32 dword | 1 |
| CriminalFlag | typedef Int32 sdword | 1 |
| GangFlag | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 9

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x51a720 | — |
| block_1 | BlockNode | B1 | 0x51a728 | — |
| block_2 | BlockNode | B2 | 0x51a744 | — |
| block_3 | BlockNode | B3 | 0x51a76c | — |
| block_4 | BlockNode | B4 | 0x51a770 | — |
| block_5 | BlockNode | B5 | 0x51a74c | — |
| block_6 | BlockNode | B6 | 0x51a760 | — |
| block_7 | BlockNode | B7 | 0x51a764 | — |
| block_8 | BlockNode | B8 | 0x51a738 | — |
| block_9 | BlockNode | B9 | 0x51a778 | — |
| block_10 | BlockNode | B10 | 0x51a73c | — |
| stmt_0 | StmtNode | assignment | 0x51a724 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 4), (const, 0x17, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x51a724 | 1 |
| expr_3 | ExprNode | None (ram, 0x51a778, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x51a72c | 2 |
| expr_5 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x51a72c | 3 |
| expr_7 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x51a72c | 4 |
| expr_9 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x51a730 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0xff80, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x51a734 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x51a734 | 7 |
| expr_15 | ExprNode | None (ram, 0x51a744, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x51a738 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x51a738 | 9 |
| expr_19 | ExprNode | None (ram, 0x51a778, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | return | 0x51a740 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x51a740 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x51a744 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x51a748 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x51a748 | 14 |
| expr_29 | ExprNode | None (ram, 0x51a76c, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x51a750 | 15 |
| expr_31 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x51a750 | 16 |
| expr_33 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x51a750 | 17 |
| expr_35 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x51a758 | 18 |
| expr_37 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x500000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x51a75c | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x51a75c | 20 |
| expr_41 | ExprNode | None (ram, 0x51a778, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x51a760 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x51a760 | 22 |
| expr_45 | ExprNode | None (ram, 0x51a778, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | return | 0x51a768 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x51a768 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x51a76c | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x51a76c | 26 |
| expr_53 | ExprNode | None (ram, 0x51a778, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | return | 0x51a774 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x51a774 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | return | 0x51a77c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x51a77c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x51a724 | (unique, 0x1d00, 1) = int_less((register, 0x4008, 4), (const, 0x17, 4)) | (unique, 0x1d00, 1) | (register, 0x4008, 4), (const, 0x17, 4) | inferred |
| 1 | 0x51a724 | if ((unique, 0x1d00, 1)) goto (ram, 0x51a778, 1) |  | (ram, 0x51a778, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x51a72c | (unique, 0x4ee00, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x51a72c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 4 | 0x51a72c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 5 | 0x51a730 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff80, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff80, 4) | inferred |
| 6 | 0x51a734 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 7 | 0x51a734 | if ((unique, 0x31500, 1)) goto (ram, 0x51a744, 1) |  | (ram, 0x51a744, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x51a738 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 9 | 0x51a738 | if ((unique, 0x31500, 1)) goto (ram, 0x51a778, 1) |  | (ram, 0x51a778, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x51a740 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x51a740 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 12 | 0x51a744 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x30, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x30, 4) | inferred |
| 13 | 0x51a748 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 14 | 0x51a748 | if ((unique, 0x31300, 1)) goto (ram, 0x51a76c, 1) |  | (ram, 0x51a76c, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x51a750 | (unique, 0x4ee00, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 16 | 0x51a750 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 17 | 0x51a750 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 18 | 0x51a758 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x500000, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x500000, 4) | inferred |
| 19 | 0x51a75c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 20 | 0x51a75c | if ((unique, 0x31500, 1)) goto (ram, 0x51a778, 1) |  | (ram, 0x51a778, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x51a760 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 22 | 0x51a760 | if ((unique, 0x31500, 1)) goto (ram, 0x51a778, 1) |  | (ram, 0x51a778, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x51a768 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x51a768 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x51a76c | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 26 | 0x51a76c | if ((unique, 0x31500, 1)) goto (ram, 0x51a778, 1) |  | (ram, 0x51a778, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x51a774 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x51a774 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x51a77c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x51a77c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x51a720\n0x51a724"]
    BB1["Block 1\n0x51a728\n0x51a734"]
    BB2["Block 2\n0x51a744\n0x51a748"]
    BB3["Block 3\n0x51a76c\n0x51a76c"]
    BB4["Block 4\n0x51a770\n0x51a774"]
    BB5["Block 5\n0x51a74c\n0x51a75c"]
    BB6["Block 6\n0x51a760\n0x51a760"]
    BB7["Block 7\n0x51a764\n0x51a768"]
    BB8["Block 8\n0x51a738\n0x51a738"]
    BB9["Block 9\n0x51a778\n0x51a77c"]
    BB10["Block 10\n0x51a73c\n0x51a740"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51a720 | 0x51a724 | 0 | 2 |
| 1 | 0x51a728 | 0x51a734 | 1 | 2 |
| 2 | 0x51a744 | 0x51a748 | 1 | 2 |
| 3 | 0x51a76c | 0x51a76c | 1 | 2 |
| 4 | 0x51a770 | 0x51a774 | 1 | 0 |
| 5 | 0x51a74c | 0x51a75c | 1 | 2 |
| 6 | 0x51a760 | 0x51a760 | 1 | 2 |
| 7 | 0x51a764 | 0x51a768 | 1 | 0 |
| 8 | 0x51a738 | 0x51a738 | 1 | 2 |
| 9 | 0x51a778 | 0x51a77c | 5 | 0 |
| 10 | 0x51a73c | 0x51a740 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x51a720\n0x51a727"]
    BB1["Block 1\n0x51a728\n0x51a737"]
    BB2["Block 2\n0x51a738\n0x51a73b"]
    BB3["Block 3\n0x51a73c\n0x51a743"]
    BB4["Block 4\n0x51a744\n0x51a74b"]
    BB5["Block 5\n0x51a74c\n0x51a75f"]
    BB6["Block 6\n0x51a760\n0x51a763"]
    BB7["Block 7\n0x51a764\n0x51a76b"]
    BB8["Block 8\n0x51a76c\n0x51a76f"]
    BB9["Block 9\n0x51a770\n0x51a777"]
    BB10["Block 10\n0x51a778\n0x51a77f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x51a720 | 0x51a727 | 2 |
| 1 | 0x51a728 | 0x51a737 | 4 |
| 2 | 0x51a738 | 0x51a73b | 1 |
| 3 | 0x51a73c | 0x51a743 | 2 |
| 4 | 0x51a744 | 0x51a74b | 2 |
| 5 | 0x51a74c | 0x51a75f | 5 |
| 6 | 0x51a760 | 0x51a763 | 1 |
| 7 | 0x51a764 | 0x51a76b | 2 |
| 8 | 0x51a76c | 0x51a76f | 1 |
| 9 | 0x51a770 | 0x51a777 | 2 |
| 10 | 0x51a778 | 0x51a77f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 1 | 8 |
| 0 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CivilianFlag | typedef Int32 sdword |
| parameter | this | CRunningScript * |
| parameter | PedType | typedef uint32 dword |
| parameter | CriminalFlag | typedef Int32 sdword |
| parameter | GangFlag | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ThisIsAValidRandomPed["ThisIsAValidRandomPed"]
    ThisIsAValidRandomPed_caller["ThisIsAValidRandomPed"]
    ThisIsAValidRandomPed_caller --> ThisIsAValidRandomPed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ThisIsAValidRandomPed` | `CRunningScript` | `0x31ec00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9406b0` | — | — | DATA | No | Yes |
| `0x31ec0c` | CRunningScript::ThisIsAValidRandomPed | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872f18` | — | — | INDIRECTION | No | Yes |
| `0x8ba208` | — | — | DATA | No | Yes |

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

