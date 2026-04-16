# Function: `GetCurrentZoneLockedOrUnlocked`

> **Qualified Name:** `CTheZones::GetCurrentZoneLockedOrUnlocked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612564` |
| **Signature** | `bool8 GetCurrentZoneLockedOrUnlocked(float x, float y)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x612564` .. `0x6125d3` |

## Function Metadata

**Comment:**

zones.cpp:299
DWARF DIE: ae1c72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x612564
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: bool8 GetCurrentZoneLockedOrUnlocked(float x, float y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 */

/* zones.cpp:299
   DWARF DIE: ae1c72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool8 CTheZones::GetCurrentZoneLockedOrUnlocked(float x,float y)

{
  float fVar1;
  float fVar2;
  
                    /* Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline float Max(float v1, float v2) */
  fVar1 = (float)NEON_fminnm(x,0x453b7000);
  fVar2 = (float)NEON_fminnm(y,0x453b7000);
  if (fVar1 <= -2999.0) {
    fVar1 = -2999.0;
  }
  if (fVar2 <= -2999.0) {
    fVar2 = -2999.0;
  }
  return *(char *)((ulong)(uint)(int)((fVar1 + 3000.0) / 600.0) * 10 +
                  (0xd1bf9b - (ulong)(uint)(int)((fVar2 + 3000.0) / 600.0))) != '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x612570` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc53b7000, 4)` | Direct copy/assignment of a value |
| 1 | `0x61257c` | **CALLOTHER** | `(unique, 0x1000001e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x453b7000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x61257c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| 3 | `0x612580` | **CALLOTHER** | `(unique, 0x10000022, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x453b7000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x612580` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| 5 | `0x612588` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xc53b7000, 4)` | Floating-point less-than-or-equal |
| 6 | `0x612588` | **CBRANCH** | `` | `(ram, 0x61258c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x612588` | **COPY** | `(unique, 0x1000000e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 8 | `0x612588` | **COPY** | `(unique, 0x10000012, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 9 | `0x61258c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0xc53b7000, 4)` | Floating-point less-than-or-equal |
| 10 | `0x61258c` | **CBRANCH** | `` | `(ram, 0x612590, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x61258c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000000e, 4), (unique, 0x10000012, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x61258c` | **COPY** | `(unique, 0x10000016, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 13 | `0x61258c` | **COPY** | `(unique, 0x1000001a, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 14 | `0x612590` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000016, 4), (unique, 0x1000001a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x61259c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 16 | `0x6125a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 17 | `0x6125a4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44160000, 4)` | Floating-point division |
| 18 | `0x6125ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44160000, 4)` | Floating-point division |
| 19 | `0x6125b0` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 20 | `0x6125b0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000026, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x6125b0` | **CAST** | `(unique, 0x10000026, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 22 | `0x6125b8` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0xd1bf9b, 8), (register, 0x4058, 8)` | Integer subtraction |
| 23 | `0x6125bc` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 24 | `0x6125c0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x6125c0` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x83300, 8), (const, 0xa, 8)` | Integer multiplication |
| 26 | `0x6125c0` | **CAST** | `(unique, 0x1000002a, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 27 | `0x6125c4` | **INT_ADD** | `(unique, 0x1000002e, 8)` | `(unique, 0x83700, 8), (register, 0x4040, 8)` | Integer addition |
| 28 | `0x6125c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x6125c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 30 | `0x6125c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x6125d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x6125d0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x5020, 4) | ? | — | 17 | 17 | 0 |
| x | (register, 0x5000, 4) | ? | — | 16 | 16 | 0 |
| fVar1 | (unique, 0x1000000e, 4) | ? | — | 122 | 140 | 18 |
| fVar1 | (unique, 0x10000012, 4) | ? | — | 122 | 141 | 19 |
| fVar1 | (register, 0x5000, 4) | ? | — | 62 | 122 | 60 |
| fVar1 | (register, 0x5000, 4) | ? | — | 29 | 144 | 115 |
| fVar2 | (unique, 0x10000016, 4) | ? | — | 127 | 142 | 15 |
| fVar2 | (unique, 0x1000001a, 4) | ? | — | 127 | 143 | 16 |
| fVar2 | (register, 0x5020, 4) | ? | — | 57 | 127 | 70 |
| fVar2 | (register, 0x5020, 4) | ? | — | 41 | 145 | 104 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x61258c | FLOAT_ADD@0x6125a0 |
| fVar2 | (register, 0x5020, 4) | 0x612590 | FLOAT_ADD@0x61259c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 20

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x612564 | — |
| block_1 | BlockNode | B1 | 0x612588 | — |
| block_2 | BlockNode | B2 | 0x61258c | — |
| block_3 | BlockNode | B3 | 0x61258c | — |
| block_4 | BlockNode | B4 | 0x612590 | — |
| stmt_0 | StmtNode | assignment | 0x612570 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (const, 0xc53b7000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x61257c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x45... | — | — |
| stmt_4 | StmtNode | assignment | 0x61257c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001e, 4) | — | — |
| stmt_6 | StmtNode | call | 0x612580 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x45... | — | — |
| stmt_8 | StmtNode | assignment | 0x612580 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (unique, 0x10000022, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x612588 | 5 |
| expr_11 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0xc53b7000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x612588 | 6 |
| expr_13 | ExprNode | None (ram, 0x61258c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x612588 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000e, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x612588 | 8 |
| expr_17 | ExprNode | (unique, 0x10000012, 4) (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x61258c | 9 |
| expr_19 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0xc53b7000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x61258c | 10 |
| expr_21 | ExprNode | None (ram, 0x612590, 1), (unique, 0x177b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x61258c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (unique, 0x1000000e, 4), (unique, 0x10000012, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61258c | 12 |
| expr_25 | ExprNode | (unique, 0x10000016, 4) (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61258c | 13 |
| expr_27 | ExprNode | (unique, 0x1000001a, 4) (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x612590 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (unique, 0x10000016, 4), (unique, 0x1000001a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61259c | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6125a0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6125a4 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44160000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6125ac | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44160000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6125b0 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6125b0 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (unique, 0x10000026, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6125b0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000026, 4) (register, 0x4058, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6125b8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0xd1bf9b, 8), (register, 0x4058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6125bc | 23 |
| expr_47 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6125c0 | 24 |
| expr_49 | ExprNode | (unique, 0x83300, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6125c0 | 25 |
| expr_51 | ExprNode | (unique, 0x83700, 8) (unique, 0x83300, 8), (const, 0xa, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6125c0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000002a, 4) (register, 0x4058, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6125c4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002e, 8) (unique, 0x83700, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6125c4 | 28 |
| expr_57 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6125c4 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6125c8 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | return | 0x6125d0 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6125d0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x612570 | (register, 0x5060, 4) = copy((const, 0xc53b7000, 4)) | (register, 0x5060, 4) | (const, 0xc53b7000, 4) | inferred |
| 1 | 0x61257c | (unique, 0x1000001e, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x453b7000, 4)) | (unique, 0x1000001e, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x453b7000, 4) | inferred |
| 2 | 0x61257c | (register, 0x5000, 4) = cast((unique, 0x1000001e, 4)) | (register, 0x5000, 4) | (unique, 0x1000001e, 4) | inferred |
| 3 | 0x612580 | (unique, 0x10000022, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x453b7000, 4)) | (unique, 0x10000022, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x453b7000, 4) | inferred |
| 4 | 0x612580 | (register, 0x5020, 4) = cast((unique, 0x10000022, 4)) | (register, 0x5020, 4) | (unique, 0x10000022, 4) | inferred |
| 5 | 0x612588 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc53b7000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xc53b7000, 4) | inferred |
| 6 | 0x612588 | if ((unique, 0x177b00, 1)) goto (ram, 0x61258c, 1) |  | (ram, 0x61258c, 1), (unique, 0x177b00, 1) | inferred |
| 7 | 0x612588 | (unique, 0x1000000e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000000e, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x612588 | (unique, 0x10000012, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000012, 4) | (register, 0x5060, 4) | inferred |
| 9 | 0x61258c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0xc53b7000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0xc53b7000, 4) | inferred |
| 10 | 0x61258c | if ((unique, 0x177b00, 1)) goto (ram, 0x612590, 1) |  | (ram, 0x612590, 1), (unique, 0x177b00, 1) | inferred |
| 11 | 0x61258c | (register, 0x5000, 4) = phi((unique, 0x1000000e, 4), (unique, 0x10000012, 4)) | (register, 0x5000, 4) | (unique, 0x1000000e, 4), (unique, 0x10000012, 4) | inferred |
| 12 | 0x61258c | (unique, 0x10000016, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000016, 4) | (register, 0x5020, 4) | inferred |
| 13 | 0x61258c | (unique, 0x1000001a, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000001a, 4) | (register, 0x5060, 4) | inferred |
| 14 | 0x612590 | (register, 0x5020, 4) = phi((unique, 0x10000016, 4), (unique, 0x1000001a, 4)) | (register, 0x5020, 4) | (unique, 0x10000016, 4), (unique, 0x1000001a, 4) | inferred |
| 15 | 0x61259c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 16 | 0x6125a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 17 | 0x6125a4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44160000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44160000, 4) | inferred |
| 18 | 0x6125ac | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44160000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44160000, 4) | inferred |
| 19 | 0x6125b0 | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 20 | 0x6125b0 | (register, 0x4058, 8) = int_zext((unique, 0x10000026, 4)) | (register, 0x4058, 8) | (unique, 0x10000026, 4) | inferred |
| 21 | 0x6125b0 | (unique, 0x10000026, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000026, 4) | (register, 0x4058, 4) | inferred |
| 22 | 0x6125b8 | (register, 0x4040, 8) = (const, 0xd1bf9b, 8) - (register, 0x4058, 8) | (register, 0x4040, 8) | (const, 0xd1bf9b, 8), (register, 0x4058, 8) | exact |
| 23 | 0x6125bc | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 24 | 0x6125c0 | (unique, 0x83300, 8) = int_zext((unique, 0x1000002a, 4)) | (unique, 0x83300, 8) | (unique, 0x1000002a, 4) | inferred |
| 25 | 0x6125c0 | (unique, 0x83700, 8) = int_mult((unique, 0x83300, 8), (const, 0xa, 8)) | (unique, 0x83700, 8) | (unique, 0x83300, 8), (const, 0xa, 8) | inferred |
| 26 | 0x6125c0 | (unique, 0x1000002a, 4) = cast((register, 0x4058, 4)) | (unique, 0x1000002a, 4) | (register, 0x4058, 4) | inferred |
| 27 | 0x6125c4 | (unique, 0x1000002e, 8) = (unique, 0x83700, 8) + (register, 0x4040, 8) | (unique, 0x1000002e, 8) | (unique, 0x83700, 8), (register, 0x4040, 8) | exact |
| 28 | 0x6125c4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x6125c4 | (unique, 0xe300, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8) | inferred |
| 30 | 0x6125c8 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 31 | 0x6125d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x6125d0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x612564\n0x612588"]
    BB1["Block 1\n0x612588\n0x612588"]
    BB2["Block 2\n0x61258c\n0x61258c"]
    BB3["Block 3\n0x61258c\n0x61258c"]
    BB4["Block 4\n0x612590\n0x6125d0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612564 | 0x612588 | 0 | 2 |
| 1 | 0x612588 | 0x612588 | 1 | 1 |
| 2 | 0x61258c | 0x61258c | 2 | 2 |
| 3 | 0x61258c | 0x61258c | 1 | 1 |
| 4 | 0x612590 | 0x6125d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x612564\n0x6125d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x612564 | 0x6125d3 | 28 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentZoneLockedOrUnlocked["GetCurrentZoneLockedOrUnlocked"]
    GetCurrentZoneLockedOrUnlocked_caller["GetCurrentZoneLockedOrUnlocked"]
    GetCurrentZoneLockedOrUnlocked_caller --> GetCurrentZoneLockedOrUnlocked
    None_callee[""]
    GetCurrentZoneLockedOrUnlocked -->|"call"| None_callee
    None_callee[""]
    GetCurrentZoneLockedOrUnlocked -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentZoneLockedOrUnlocked` | `CTheZones` | `0x327cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x61257c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x612580` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f28` | — | — | DATA | No | Yes |
| `0x327cfc` | CTheZones::GetCurrentZoneLockedOrUnlocked | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x879e78` | — | — | INDIRECTION | No | Yes |
| `0x8d5f20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x84f000` | — | CTheZones::GetCurrentZoneLockedOrUnlocked | CTheZones | DATA | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

