# Function: `GetRadioStationName`

> **Qualified Name:** `CAERadioTrackManager::GetRadioStationName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57f1a4` |
| **Signature** | `GxtChar * GetRadioStationName(CAERadioTrackManager * this, Int8 Station)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x57f1a4` .. `0x57f233` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1223
DWARF DIE: 8e1ec3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: GxtChar * GetRadioStationName(CAERadioTrackManager * this, Int8 Station)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57f1a4
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: GxtChar * GetRadioStationName(CAERadioTrackManager * this, Int8 Station)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: Get @ 0x319730 | CText
 * TYPE: char[8] | char[8
 * TYPE: GxtChar * | GxtChar
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* AERadioTrackManager.cpp:1223
   DWARF DIE: 8e1ec3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: GxtChar * GetRadioStationName(CAERadioTrackManager * this, Int8
   Station) */

GxtChar * __thiscall
CAERadioTrackManager::GetRadioStationName(CAERadioTrackManager *this,Int8 Station)

{
  GxtChar *pGVar1;
  char local_18 [8];
  
                    /* Unresolved local var: char[8] KeyName@[???] */
  if (0 < Station) {
                    /* Begin: inline void GetRadioStationNameKey(CAERadioTrackManager * this, Int8
                       Station, char * KeyName) */
    if (Station == '\f') {
      builtin_strncpy(local_18,"FEA_MP3",8);
    }
    else if (Station == '\r') {
      builtin_strncpy(local_18,"FEA_NON",8);
    }
    else {
      sprintf(local_18,"FEA_R%d",Station + -1);
    }
    pGVar1 = CText::Get(&TheText,local_18);
    return pGVar1;
  }
  return (GxtChar *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57f1a4` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 1 | `0x57f1a8` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x7c200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2 | `0x57f1ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x7c200, 4)` | Signed integer less-than (<) |
| 3 | `0x57f1ac` | **CBRANCH** | `` | `(ram, 0x57f1e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x57f1c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 5 | `0x57f1c4` | **CBRANCH** | `` | `(ram, 0x57f1f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x57f1c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 7 | `0x57f1cc` | **CBRANCH** | `` | `(ram, 0x57f208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x57f1e0` | **CALLOTHER** | `(unique, 0x10000047, 8)` | `(const, 0x10000000, 4), (const, 0x46f70e030057f1e0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x57f1e0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000004f, 8), (unique, 0x10000047,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 10 | `0x57f1e0` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x57f1e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x57f1e4` | **BRANCH** | `` | `(ram, 0x57f218, 1)` | Unconditional jump to target address |
| 13 | `0x57f1e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x57f1ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x57f200` | **CALLOTHER** | `(unique, 0x10000057, 8)` | `(const, 0x10000000, 4), (const, 0xd9a9421b0057f200, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 16 | `0x57f200` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000005f, 8), (unique, 0x10000057,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 17 | `0x57f200` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x57f200` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x57f204` | **BRANCH** | `` | `(ram, 0x57f218, 1)` | Unconditional jump to target address |
| 20 | `0x57f210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x57f214` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000027, 8), (u...` | Direct function call |
| 22 | `0x57f214` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x57f214` | **COPY** | `(unique, 0x10000027, 8)` | `(const, 0x84b3a0, 8)` | Direct copy/assignment of a value |
| 24 | `0x57f218` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x57f220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x57f224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000002f, 8), (unique, 0x23700, 8)` | Direct function call |
| 27 | `0x57f224` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x57f224` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x57f230` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 200 | 200 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 202 | 233 | 31 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 202 | 252 | 50 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 200 | 202 | 2 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 201 | 202 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 201 | 201 | 0 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 76 | 91 | 15 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| Station | (register, 0x4008, 1) | ? | — | 1 | 48 | 47 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| Station | typedef Int8 char | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |
| this | CAERadioTrackManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 8) | 0x57f218 | INDIRECT@0x57f224 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 15

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57f1a4 | — |
| block_1 | BlockNode | B1 | 0x57f1e8 | — |
| block_2 | BlockNode | B2 | 0x57f1b0 | — |
| block_3 | BlockNode | B3 | 0x57f1f0 | — |
| block_4 | BlockNode | B4 | 0x57f1c8 | — |
| block_5 | BlockNode | B5 | 0x57f208 | — |
| block_6 | BlockNode | B6 | 0x57f1d0 | — |
| block_7 | BlockNode | B7 | 0x57f218 | — |
| stmt_0 | StmtNode | assignment | 0x57f1a4 | 0 |
| expr_1 | ExprNode | (unique, 0x7c200, 4) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x57f1a8 | 1 |
| expr_3 | ExprNode | (unique, 0x7a800, 4) (unique, 0x7c200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x57f1ac | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x7c200, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x57f1ac | 3 |
| expr_7 | ExprNode | None (ram, 0x57f1e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57f1c0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xc, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x57f1c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x57f1f0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57f1c8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xd, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x57f1cc | 7 |
| expr_15 | ExprNode | None (ram, 0x57f208, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x57f1e0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000047, 8) (const, 0x10000000, 4), (const, 0x46f70e030057f1e0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x57f1e0 | 9 |
| expr_19 | ExprNode | None (const, 0x10000004, 4), (unique, 0x1000004f, 8), (unique, 0x10000047, 8)... | — | — |
| stmt_20 | StmtNode | assignment | 0x57f1e0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004f, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x57f1e0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8), (const, 0xe7, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x57f1e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x57f218, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x57f1e8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x57f1ec | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | call | 0x57f200 | 15 |
| expr_31 | ExprNode | (unique, 0x10000057, 8) (const, 0x10000000, 4), (const, 0xd9a9421b0057f200, 8) | — | — |
| stmt_32 | StmtNode | call | 0x57f200 | 16 |
| expr_33 | ExprNode | None (const, 0x10000004, 4), (unique, 0x1000005f, 8), (unique, 0x10000057, 8)... | — | — |
| stmt_34 | StmtNode | assignment | 0x57f200 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005f, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57f200 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8), (const, 0xfa, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x57f204 | 19 |
| expr_39 | ExprNode | None (ram, 0x57f218, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x57f210 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x57f214 | 21 |
| expr_43 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000027, 8), (uniq... | — | — |
| stmt_44 | StmtNode | assignment | 0x57f214 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x6c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x57f214 | 23 |
| expr_47 | ExprNode | (unique, 0x10000027, 8) (const, 0x84b3a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x57f218 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x57f220 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x57f224 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000002f, 8), (unique, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x57f224 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x4c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x57f224 | 28 |
| expr_57 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_58 | StmtNode | return | 0x57f230 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57f1a4 | (unique, 0x7c200, 4) = int_sext((register, 0x4008, 1)) | (unique, 0x7c200, 4) | (register, 0x4008, 1) | inferred |
| 1 | 0x57f1a8 | (unique, 0x7a800, 4) = (unique, 0x7c200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x7c200, 4), (const, 0xffffffff, 4) | exact |
| 2 | 0x57f1ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x7c200, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x7c200, 4) | inferred |
| 3 | 0x57f1ac | if ((unique, 0x2400, 1)) goto (ram, 0x57f1e8, 1) |  | (ram, 0x57f1e8, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x57f1c0 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xc, 1) | inferred |
| 5 | 0x57f1c4 | if ((register, 0x108, 1)) goto (ram, 0x57f1f0, 1) |  | (ram, 0x57f1f0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x57f1c8 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xd, 1) | inferred |
| 7 | 0x57f1cc | if ((register, 0x108, 1)) goto (ram, 0x57f208, 1) |  | (ram, 0x57f208, 1), (register, 0x108, 1) | inferred |
| 8 | 0x57f1e0 | (unique, 0x10000047, 8) = (const, 0x10000000, 4)((const, 0x46f70e030057f1e0, 8)) | (unique, 0x10000047, 8) | (const, 0x10000000, 4), (const, 0x46f70e030057f1e0, 8) | inferred |
| 9 | 0x57f1e0 | (const, 0x10000004, 4)((unique, 0x1000004f, 8), (unique, 0x10000047, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (unique, 0x1000004f, 8), (unique, 0x1000004... | inferred |
| 10 | 0x57f1e0 | (unique, 0x1000004f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x1000004f, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 11 | 0x57f1e0 | (stack, 0xffffffffffffffe8, 8) = indirect((const, 0x0, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8), (const, 0xe7, 4) | inferred |
| 12 | 0x57f1e4 | branch((ram, 0x57f218, 1)) |  | (ram, 0x57f218, 1) | inferred |
| 13 | 0x57f1e8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x57f1ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x57f200 | (unique, 0x10000057, 8) = (const, 0x10000000, 4)((const, 0xd9a9421b0057f200, 8)) | (unique, 0x10000057, 8) | (const, 0x10000000, 4), (const, 0xd9a9421b0057f200, 8) | inferred |
| 16 | 0x57f200 | (const, 0x10000004, 4)((unique, 0x1000005f, 8), (unique, 0x10000057, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (unique, 0x1000005f, 8), (unique, 0x1000005... | inferred |
| 17 | 0x57f200 | (unique, 0x1000005f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x1000005f, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 18 | 0x57f200 | (stack, 0xffffffffffffffe8, 8) = indirect((const, 0x0, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8), (const, 0xfa, 4) | inferred |
| 19 | 0x57f204 | branch((ram, 0x57f218, 1)) |  | (ram, 0x57f218, 1) | inferred |
| 20 | 0x57f210 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 21 | 0x57f214 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000027, 8), (unique, 0x7a800, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000027, 8), ... | inferred |
| 22 | 0x57f214 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x6c, 4) | inferred |
| 23 | 0x57f214 | (unique, 0x10000027, 8) = copy((const, 0x84b3a0, 8)) | (unique, 0x10000027, 8) | (const, 0x84b3a0, 8) | inferred |
| 24 | 0x57f218 | (stack, 0xffffffffffffffe8, 8) = phi((stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8), (st... | inferred |
| 25 | 0x57f220 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 26 | 0x57f224 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000002f, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000002f, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x57f224 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x4c, 4) | inferred |
| 28 | 0x57f224 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 29 | 0x57f230 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x57f1a4\n0x57f1ac"]
    BB1["Block 1\n0x57f1e8\n0x57f1ec"]
    BB2["Block 2\n0x57f1b0\n0x57f1c4"]
    BB3["Block 3\n0x57f1f0\n0x57f204"]
    BB4["Block 4\n0x57f1c8\n0x57f1cc"]
    BB5["Block 5\n0x57f208\n0x57f214"]
    BB6["Block 6\n0x57f1d0\n0x57f1e4"]
    BB7["Block 7\n0x57f218\n0x57f230"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57f1a4 | 0x57f1ac | 0 | 2 |
| 1 | 0x57f1e8 | 0x57f1ec | 1 | 0 |
| 2 | 0x57f1b0 | 0x57f1c4 | 1 | 2 |
| 3 | 0x57f1f0 | 0x57f204 | 1 | 1 |
| 4 | 0x57f1c8 | 0x57f1cc | 1 | 2 |
| 5 | 0x57f208 | 0x57f214 | 1 | 1 |
| 6 | 0x57f1d0 | 0x57f1e4 | 1 | 1 |
| 7 | 0x57f218 | 0x57f230 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x57f1a4\n0x57f1af"]
    BB1["Block 1\n0x57f1b0\n0x57f1c7"]
    BB2["Block 2\n0x57f1c8\n0x57f1cf"]
    BB3["Block 3\n0x57f1d0\n0x57f1e7"]
    BB4["Block 4\n0x57f1e8\n0x57f1ef"]
    BB5["Block 5\n0x57f1f0\n0x57f207"]
    BB6["Block 6\n0x57f208\n0x57f213"]
    BB7["Block 7\n0x57f214\n0x57f217"]
    BB8["Block 8\n0x57f218\n0x57f233"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57f1a4 | 0x57f1af | 3 |
| 1 | 0x57f1b0 | 0x57f1c7 | 6 |
| 2 | 0x57f1c8 | 0x57f1cf | 2 |
| 3 | 0x57f1d0 | 0x57f1e7 | 6 |
| 4 | 0x57f1e8 | 0x57f1ef | 2 |
| 5 | 0x57f1f0 | 0x57f207 | 6 |
| 6 | 0x57f208 | 0x57f213 | 3 |
| 7 | 0x57f214 | 0x57f217 | 1 |
| 8 | 0x57f218 | 0x57f233 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | Station | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRadioStationName["GetRadioStationName"]
    GetRadioStationName_caller["GetRadioStationName"]
    GetRadioStationName_caller --> GetRadioStationName
    None_callee[""]
    GetRadioStationName -->|"call"| None_callee
    None_callee[""]
    GetRadioStationName -->|"call"| None_callee
    None_callee[""]
    GetRadioStationName -->|"call"| None_callee
    None_callee[""]
    GetRadioStationName -->|"call"| None_callee
    sprintf_callee["sprintf"]
    GetRadioStationName -->|"call"| sprintf_callee
    Get_callee["Get"]
    GetRadioStationName -->|"call"| Get_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRadioStationName` | `CAERadioTrackManager` | `0x327aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x57f1e0` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x57f1e0` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x57f200` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x57f200` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x57f214` | No | Yes | sprintf |
| `Get` | `CText` | `0x319730` | `0x57f224` | No | Yes | Get |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e00` | — | — | DATA | No | Yes |
| `0x327aac` | CAERadioTrackManager::GetRadioStationName | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876b18` | — | — | INDIRECTION | No | Yes |
| `0x8c88c8` | — | — | DATA | No | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

