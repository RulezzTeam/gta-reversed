# Function: `ChangeBlipBrightness`

> **Qualified Name:** `CRadar::ChangeBlipBrightness`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627d20` |
| **Signature** | `void ChangeBlipBrightness(int32 nIndex, int32 OnOrOff)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x627d20` .. `0x627d73` |

## Function Metadata

**Comment:**

Radar.cpp:2394
DWARF DIE: b2c18d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627d20
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void ChangeBlipBrightness(int32 nIndex, int32 OnOrOff)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ushort | ushort
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Radar.cpp:2394
   DWARF DIE: b2c18d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::ChangeBlipBrightness(int32 nIndex,int32 OnOrOff)

{
  ushort uVar1;
  ushort uVar2;
  
                    /* Unresolved local var: int32 ActualIndex@[???]
                       Begin: inline int32 GetActualBlipArrayIndex(int32 Index)
                       Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisBlip@[???] */
  if (nIndex != -1) {
    if ((uint)nIndex >> 0x10 == (uint)ms_RadarTrace[nIndex & 0xffffU].ReferenceIndex) {
      uVar2 = *(ushort *)&ms_RadarTrace[nIndex & 0xffffU].field_0x29;
      if ((uVar2 >> 1 & 1) != 0) {
        uVar1 = uVar2 & 0xfffe;
        if (OnOrOff != 1) {
          uVar1 = uVar2 | 1;
        }
        *(ushort *)&ms_RadarTrace[nIndex & 0xffffU].field_0x29 = uVar1;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627d20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x627d24` | **CBRANCH** | `` | `(ram, 0x627d70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x627d30` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x627d30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x627d30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x627d38` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000064, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x627d38` | **CAST** | `(unique, 0x10000064, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 7 | `0x627d40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x627d40` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x627d40` | **PTRADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x627d40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x627d44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 12 | `0x627d44` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x627d48` | **CBRANCH** | `` | `(ram, 0x627d70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x627d54` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 15 | `0x627d54` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x627d54` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x627d54` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000050, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x627d54` | **CAST** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x627d58` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 20 | `0x627d58` | **CBRANCH** | `` | `(ram, 0x627d70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x627d58` | **INT_RIGHT** | `(unique, 0x10000008, 2)` | `(unique, 0x4a700, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x627d58` | **INT_AND** | `(unique, 0x1000000a, 2)` | `(unique, 0x10000008, 2), (const, 0x1, 2)` | Bitwise AND |
| 23 | `0x627d5c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a700, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 24 | `0x627d60` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a700, 2), (const, 0x1, 2)` | Bitwise OR |
| 25 | `0x627d64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 26 | `0x627d68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x627d68` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000060, 2), (unique, 0x10000062, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x627d68` | **COPY** | `(unique, 0x10000060, 2)` | `(unique, 0x24300, 2)` | Direct copy/assignment of a value |
| 29 | `0x627d68` | **COPY** | `(unique, 0x10000062, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 30 | `0x627d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 31 | `0x627d6c` | **CAST** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 32 | `0x627d70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x4a700, 2) | ? | — | 45 | 155 | 110 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 72 | 154 | 82 |
| uVar1 | (unique, 0x10000060, 2) | ? | — | 154 | 174 | 20 |
| uVar1 | (unique, 0x10000062, 2) | ? | — | 154 | 175 | 21 |
| nIndex | (register, 0x4000, 4) | ? | — | 5 | 176 | 171 |
| OnOrOff | (register, 0x4008, 4) | ? | — | 61 | 61 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |
| OnOrOff | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | 0x627d68 | STORE@0x627d6c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627d20 | — |
| block_1 | BlockNode | B1 | 0x627d28 | — |
| block_2 | BlockNode | B2 | 0x627d4c | — |
| block_3 | BlockNode | B3 | 0x627d5c | — |
| block_4 | BlockNode | B4 | 0x627d68 | — |
| block_5 | BlockNode | B5 | 0x627d68 | — |
| block_6 | BlockNode | B6 | 0x627d70 | — |
| stmt_0 | StmtNode | assignment | 0x627d20 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x627d24 | 1 |
| expr_3 | ExprNode | None (ram, 0x627d70, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x627d30 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x627d30 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x627d30 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x627d38 | 5 |
| expr_11 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000064, 4), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x627d38 | 6 |
| expr_13 | ExprNode | (unique, 0x10000064, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x627d40 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x627d40 | 8 |
| expr_17 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x627d40 | 9 |
| expr_19 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000010, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x627d40 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000040, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x627d44 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4050, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x627d44 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x627d48 | 13 |
| expr_27 | ExprNode | None (ram, 0x627d70, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x627d54 | 14 |
| expr_29 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x627d54 | 15 |
| expr_31 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x627d54 | 16 |
| expr_33 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000020, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x627d54 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x10000050, 8), (const, 0x29, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x627d54 | 18 |
| expr_37 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x627d58 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x627d58 | 20 |
| expr_41 | ExprNode | None (ram, 0x627d70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x627d58 | 21 |
| expr_43 | ExprNode | (unique, 0x10000008, 2) (unique, 0x4a700, 2), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x627d58 | 22 |
| expr_45 | ExprNode | (unique, 0x1000000a, 2) (unique, 0x10000008, 2), (const, 0x1, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x627d5c | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a700, 2), (const, 0xfffe, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x627d60 | 24 |
| expr_49 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a700, 2), (const, 0x1, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x627d64 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x627d68 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x627d68 | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000060, 2), (unique, 0x10000062, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x627d68 | 28 |
| expr_57 | ExprNode | (unique, 0x10000060, 2) (unique, 0x24300, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x627d68 | 29 |
| expr_59 | ExprNode | (unique, 0x10000062, 2) (unique, 0x59b00, 2) | — | — |
| stmt_60 | StmtNode | store | 0x627d6c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x3b200, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x627d6c | 31 |
| expr_63 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | return | 0x627d70 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627d20 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x627d24 | if ((register, 0x108, 1)) goto (ram, 0x627d70, 1) |  | (ram, 0x627d70, 1), (register, 0x108, 1) | inferred |
| 2 | 0x627d30 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x627d30 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x627d30 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x627d38 | (unique, 0x50c00, 4) = int_right((unique, 0x10000064, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000064, 4), (const, 0x10, 4) | inferred |
| 6 | 0x627d38 | (unique, 0x10000064, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000064, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x627d40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x627d40 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 9 | 0x627d40 | (unique, 0x10000040, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x627d40 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000040, 8), (const, 0x14, 8) | inferred |
| 11 | 0x627d44 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4050, 4) | inferred |
| 12 | 0x627d44 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 13 | 0x627d48 | if ((register, 0x108, 1)) goto (ram, 0x627d70, 1) |  | (ram, 0x627d70, 1), (register, 0x108, 1) | inferred |
| 14 | 0x627d54 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 15 | 0x627d54 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 16 | 0x627d54 | (unique, 0x10000050, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 17 | 0x627d54 | (register, 0x4040, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x29, 8)) | (register, 0x4040, 8) | (unique, 0x10000050, 8), (const, 0x29, 8) | inferred |
| 18 | 0x627d54 | (unique, 0x10000068, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x627d58 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000a, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 2), (const, 0x0, 2) | inferred |
| 20 | 0x627d58 | if ((unique, 0x30c00, 1)) goto (ram, 0x627d70, 1) |  | (ram, 0x627d70, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x627d58 | (unique, 0x10000008, 2) = int_right((unique, 0x4a700, 2), (const, 0x1, 4)) | (unique, 0x10000008, 2) | (unique, 0x4a700, 2), (const, 0x1, 4) | inferred |
| 22 | 0x627d58 | (unique, 0x1000000a, 2) = int_and((unique, 0x10000008, 2), (const, 0x1, 2)) | (unique, 0x1000000a, 2) | (unique, 0x10000008, 2), (const, 0x1, 2) | inferred |
| 23 | 0x627d5c | (unique, 0x24300, 2) = int_and((unique, 0x4a700, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a700, 2), (const, 0xfffe, 2) | inferred |
| 24 | 0x627d60 | (unique, 0x59b00, 2) = int_or((unique, 0x4a700, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a700, 2), (const, 0x1, 2) | inferred |
| 25 | 0x627d64 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 26 | 0x627d68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x627d68 | (unique, 0x3b200, 2) = phi((unique, 0x10000060, 2), (unique, 0x10000062, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000060, 2), (unique, 0x10000062, 2) | inferred |
| 28 | 0x627d68 | (unique, 0x10000060, 2) = copy((unique, 0x24300, 2)) | (unique, 0x10000060, 2) | (unique, 0x24300, 2) | inferred |
| 29 | 0x627d68 | (unique, 0x10000062, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000062, 2) | (unique, 0x59b00, 2) | inferred |
| 30 | 0x627d6c | *((unique, 0x10000070, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x3b200, 2) | exact |
| 31 | 0x627d6c | (unique, 0x10000070, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8) | inferred |
| 32 | 0x627d70 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x627d20\n0x627d24"]
    BB1["Block 1\n0x627d28\n0x627d48"]
    BB2["Block 2\n0x627d4c\n0x627d58"]
    BB3["Block 3\n0x627d5c\n0x627d68"]
    BB4["Block 4\n0x627d68\n0x627d68"]
    BB5["Block 5\n0x627d68\n0x627d6c"]
    BB6["Block 6\n0x627d70\n0x627d70"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627d20 | 0x627d24 | 0 | 2 |
| 1 | 0x627d28 | 0x627d48 | 1 | 2 |
| 2 | 0x627d4c | 0x627d58 | 1 | 2 |
| 3 | 0x627d5c | 0x627d68 | 1 | 2 |
| 4 | 0x627d68 | 0x627d68 | 1 | 1 |
| 5 | 0x627d68 | 0x627d6c | 2 | 1 |
| 6 | 0x627d70 | 0x627d70 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x627d20\n0x627d27"]
    BB1["Block 1\n0x627d28\n0x627d4b"]
    BB2["Block 2\n0x627d4c\n0x627d5b"]
    BB3["Block 3\n0x627d5c\n0x627d6f"]
    BB4["Block 4\n0x627d70\n0x627d73"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x627d20 | 0x627d27 | 2 |
| 1 | 0x627d28 | 0x627d4b | 9 |
| 2 | 0x627d4c | 0x627d5b | 4 |
| 3 | 0x627d5c | 0x627d6f | 5 |
| 4 | 0x627d70 | 0x627d73 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIndex | typedef int32 sdword |
| parameter | OnOrOff | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000070, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a4c0` | — | — | INDIRECTION | No | Yes |
| `0x8d7ad0` | — | — | DATA | No | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

