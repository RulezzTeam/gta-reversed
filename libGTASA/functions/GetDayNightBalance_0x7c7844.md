# Function: `GetDayNightBalance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c7844` |
| **Signature** | `float GetDayNightBalance(void)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x7c7844` .. `0x7c7903` |

## Function Metadata

**Comment:**

Coronas.cpp:2268
DWARF DIE: 1210f8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c7844
 * Signature: float GetDayNightBalance(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Coronas.cpp:2268
   DWARF DIE: 1210f8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float GetDayNightBalance(void)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float fBDN@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: float minutes@[???]
                       Begin: inline float GetMinutesSinceMidnight(void) */
  fVar1 = (float)NEON_ucvtf((uint)CClock::ms_nGameClockSeconds);
  fVar1 = fVar1 / 60.0 +
          (float)((uint)CClock::ms_nGameClockMinutes + (uint)CClock::ms_nGameClockHours * 0x3c);
  if (fVar1 < 360.0) {
    return 1.0;
  }
  if (fVar1 < 420.0) {
    return (420.0 - fVar1) / 60.0;
  }
  fVar2 = 0.0;
  if ((1200.0 <= fVar1) && (fVar2 = 1.0, fVar1 < 1260.0)) {
    fVar2 = (1260.0 - fVar1) / -60.0 + 1.0;
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c787c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (const, 0x3c, 4)` | Integer multiplication |
| 1 | `0x7c787c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4040, 4), (unique, 0x51200, 4)` | Integer addition |
| 2 | `0x7c787c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7c787c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7c7880` | **CALLOTHER** | `(unique, 0x100000bc, 4)` | `(const, 0x10a, 4), (unique, 0x10000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x7c7880` | **INT_ZEXT** | `(unique, 0x10000000, 4)` | `(ram, 0xcbbc1c, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7c7880` | **CAST** | `(unique, 0x10000060, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| 7 | `0x7c7884` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 8 | `0x7c7888` | **FLOAT_DIV** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (const, 0x42700000, 4)` | Floating-point division |
| 9 | `0x7c788c` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (register, 0x5060, 4)` | Floating-point addition |
| 10 | `0x7c7890` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000068, 4), (const, 0x43b40000, 4)` | Floating-point less-than |
| 11 | `0x7c7898` | **CBRANCH** | `` | `(ram, 0x7c78a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7c78a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 13 | `0x7c78a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 14 | `0x7c78a0` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 15 | `0x7c78a0` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 16 | `0x7c78a0` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |
| 17 | `0x7c78ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000068, 4), (const, 0x43d20000, 4)` | Floating-point less-than |
| 18 | `0x7c78b0` | **CBRANCH** | `` | `(ram, 0x7c78c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7c78b4` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(const, 0x43d20000, 4), (unique, 0x10000068, 4)` | Floating-point subtraction |
| 20 | `0x7c78b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x1000006c, 4), (const, 0x42700000, 4)` | Floating-point division |
| 21 | `0x7c78bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 22 | `0x7c78bc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 23 | `0x7c78bc` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 24 | `0x7c78bc` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 25 | `0x7c78bc` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |
| 26 | `0x7c78c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44960000, 4), (unique, 0x10000068, 4)` | Floating-point less-than-or-equal |
| 27 | `0x7c78cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x7c78d0` | **CBRANCH** | `` | `(ram, 0x7c7900, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7c78dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 30 | `0x7c78e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000068, 4), (const, 0x449d8000, 4)` | Floating-point less-than |
| 31 | `0x7c78e4` | **CBRANCH** | `` | `(ram, 0x7c7900, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7c78f0` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(const, 0x449d8000, 4), (unique, 0x10000068, 4)` | Floating-point subtraction |
| 33 | `0x7c78f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x10000070, 4), (const, 0xc2700000, 4)` | Floating-point division |
| 34 | `0x7c78fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 35 | `0x7c7900` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 36 | `0x7c7900` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 37 | `0x7c7900` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7c7900` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 39 | `0x7c7900` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 40 | `0x7c7900` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 242 | 352 | 110 |
| fVar2 | (register, 0x5000, 4) | ? | — | 250 | 352 | 102 |
| fVar2 | (register, 0x5000, 4) | ? | — | 352 | 354 | 2 |
| fVar2 | (register, 0x5000, 4) | ? | — | 189 | 352 | 163 |
| fVar1 | (unique, 0x10000060, 4) | ? | — | 49 | 396 | 347 |
| fVar1 | (unique, 0x10000068, 4) | ? | — | 54 | 360 | 306 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x7c7900 | COPY@0x7c7900 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c7844 | — |
| block_1 | BlockNode | B1 | 0x7c789c | — |
| block_2 | BlockNode | B2 | 0x7c78a4 | — |
| block_3 | BlockNode | B3 | 0x7c78c0 | — |
| block_4 | BlockNode | B4 | 0x7c78d4 | — |
| block_5 | BlockNode | B5 | 0x7c78e8 | — |
| block_6 | BlockNode | B6 | 0x7c7900 | — |
| block_7 | BlockNode | B7 | 0x7c78b4 | — |
| stmt_0 | StmtNode | assignment | 0x7c787c | 0 |
| expr_1 | ExprNode | (unique, 0x51200, 4) (register, 0x4048, 4), (const, 0x3c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c787c | 1 |
| expr_3 | ExprNode | (unique, 0x51400, 4) (register, 0x4040, 4), (unique, 0x51200, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c787c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc1b, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c787c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7c7880 | 4 |
| expr_9 | ExprNode | (unique, 0x100000bc, 4) (const, 0x10a, 4), (unique, 0x10000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c7880 | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 4) (ram, 0xcbbc1c, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c7880 | 6 |
| expr_13 | ExprNode | (unique, 0x10000060, 4) (unique, 0x100000bc, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c7884 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (unique, 0x51400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c7888 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 4) (unique, 0x10000060, 4), (const, 0x42700000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c788c | 9 |
| expr_19 | ExprNode | (unique, 0x10000068, 4) (unique, 0x10000064, 4), (register, 0x5060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c7890 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (unique, 0x10000068, 4), (const, 0x43b40000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7c7898 | 11 |
| expr_23 | ExprNode | None (ram, 0x7c78a4, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | return | 0x7c78a0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c78a0 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c78a0 | 14 |
| expr_29 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c78a0 | 15 |
| expr_31 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c78a0 | 16 |
| expr_33 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c78ac | 17 |
| expr_35 | ExprNode | (register, 0x100, 1) (unique, 0x10000068, 4), (const, 0x43d20000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7c78b0 | 18 |
| expr_37 | ExprNode | None (ram, 0x7c78c0, 1), (register, 0x100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c78b4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006c, 4) (const, 0x43d20000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c78b8 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x1000006c, 4), (const, 0x42700000, 4) | — | — |
| stmt_42 | StmtNode | return | 0x7c78bc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c78bc | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c78bc | 23 |
| expr_47 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c78bc | 24 |
| expr_49 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c78bc | 25 |
| expr_51 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c78c8 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (const, 0x44960000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c78cc | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7c78d0 | 28 |
| expr_57 | ExprNode | None (ram, 0x7c7900, 1), (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c78dc | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c78e0 | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (unique, 0x10000068, 4), (const, 0x449d8000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7c78e4 | 31 |
| expr_63 | ExprNode | None (ram, 0x7c7900, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c78f0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000070, 4) (const, 0x449d8000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c78f4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (unique, 0x10000070, 4), (const, 0xc2700000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c78fc | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | return | 0x7c7900 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c7900 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c7900 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x7c7900 | 38 |
| expr_77 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c7900 | 39 |
| expr_79 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c7900 | 40 |
| expr_81 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c787c | (unique, 0x51200, 4) = int_mult((register, 0x4048, 4), (const, 0x3c, 4)) | (unique, 0x51200, 4) | (register, 0x4048, 4), (const, 0x3c, 4) | inferred |
| 1 | 0x7c787c | (unique, 0x51400, 4) = (register, 0x4040, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4040, 4), (unique, 0x51200, 4) | exact |
| 2 | 0x7c787c | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1b, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1b, 1) | inferred |
| 3 | 0x7c787c | (register, 0x4048, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4048, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 4 | 0x7c7880 | (unique, 0x100000bc, 4) = (const, 0x10a, 4)((unique, 0x10000000, 4)) | (unique, 0x100000bc, 4) | (const, 0x10a, 4), (unique, 0x10000000, 4) | inferred |
| 5 | 0x7c7880 | (unique, 0x10000000, 4) = int_zext((ram, 0xcbbc1c, 2)) | (unique, 0x10000000, 4) | (ram, 0xcbbc1c, 2) | inferred |
| 6 | 0x7c7880 | (unique, 0x10000060, 4) = cast((unique, 0x100000bc, 4)) | (unique, 0x10000060, 4) | (unique, 0x100000bc, 4) | inferred |
| 7 | 0x7c7884 | (register, 0x5060, 4) = int2float((unique, 0x51400, 4)) | (register, 0x5060, 4) | (unique, 0x51400, 4) | inferred |
| 8 | 0x7c7888 | (unique, 0x10000064, 4) = float_div((unique, 0x10000060, 4), (const, 0x42700000, 4)) | (unique, 0x10000064, 4) | (unique, 0x10000060, 4), (const, 0x42700000, 4) | inferred |
| 9 | 0x7c788c | (unique, 0x10000068, 4) = float_add((unique, 0x10000064, 4), (register, 0x5060, 4)) | (unique, 0x10000068, 4) | (unique, 0x10000064, 4), (register, 0x5060, 4) | inferred |
| 10 | 0x7c7890 | (register, 0x100, 1) = float_less((unique, 0x10000068, 4), (const, 0x43b40000, 4)) | (register, 0x100, 1) | (unique, 0x10000068, 4), (const, 0x43b40000, 4) | inferred |
| 11 | 0x7c7898 | if ((register, 0x100, 1)) goto (ram, 0x7c78a4, 1) |  | (ram, 0x7c78a4, 1), (register, 0x100, 1) | inferred |
| 12 | 0x7c78a0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 13 | 0x7c78a0 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 14 | 0x7c78a0 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 15 | 0x7c78a0 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 16 | 0x7c78a0 | (ram, 0xcbbc1c, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2) | inferred |
| 17 | 0x7c78ac | (register, 0x100, 1) = float_less((unique, 0x10000068, 4), (const, 0x43d20000, 4)) | (register, 0x100, 1) | (unique, 0x10000068, 4), (const, 0x43d20000, 4) | inferred |
| 18 | 0x7c78b0 | if ((register, 0x100, 1)) goto (ram, 0x7c78c0, 1) |  | (ram, 0x7c78c0, 1), (register, 0x100, 1) | inferred |
| 19 | 0x7c78b4 | (unique, 0x1000006c, 4) = float_sub((const, 0x43d20000, 4), (unique, 0x10000068, 4)) | (unique, 0x1000006c, 4) | (const, 0x43d20000, 4), (unique, 0x10000068, 4) | inferred |
| 20 | 0x7c78b8 | (register, 0x5000, 4) = float_div((unique, 0x1000006c, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (unique, 0x1000006c, 4), (const, 0x42700000, 4) | inferred |
| 21 | 0x7c78bc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 22 | 0x7c78bc | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x7c78bc | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 24 | 0x7c78bc | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 25 | 0x7c78bc | (ram, 0xcbbc1c, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2) | inferred |
| 26 | 0x7c78c8 | (register, 0x100, 1) = float_lessequal((const, 0x44960000, 4), (unique, 0x10000068, 4)) | (register, 0x100, 1) | (const, 0x44960000, 4), (unique, 0x10000068, 4) | inferred |
| 27 | 0x7c78cc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x7c78d0 | if ((register, 0x100, 1)) goto (ram, 0x7c7900, 1) |  | (ram, 0x7c7900, 1), (register, 0x100, 1) | inferred |
| 29 | 0x7c78dc | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 30 | 0x7c78e0 | (register, 0x100, 1) = float_less((unique, 0x10000068, 4), (const, 0x449d8000, 4)) | (register, 0x100, 1) | (unique, 0x10000068, 4), (const, 0x449d8000, 4) | inferred |
| 31 | 0x7c78e4 | if ((register, 0x100, 1)) goto (ram, 0x7c7900, 1) |  | (ram, 0x7c7900, 1), (register, 0x100, 1) | inferred |
| 32 | 0x7c78f0 | (unique, 0x10000070, 4) = float_sub((const, 0x449d8000, 4), (unique, 0x10000068, 4)) | (unique, 0x10000070, 4) | (const, 0x449d8000, 4), (unique, 0x10000068, 4) | inferred |
| 33 | 0x7c78f4 | (register, 0x5000, 4) = float_div((unique, 0x10000070, 4), (const, 0xc2700000, 4)) | (register, 0x5000, 4) | (unique, 0x10000070, 4), (const, 0xc2700000, 4) | inferred |
| 34 | 0x7c78fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 35 | 0x7c7900 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 36 | 0x7c7900 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x7c7900 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x7c7900 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 39 | 0x7c7900 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 40 | 0x7c7900 | (ram, 0xcbbc1c, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7c7844\n0x7c7898"]
    BB1["Block 1\n0x7c789c\n0x7c78a0"]
    BB2["Block 2\n0x7c78a4\n0x7c78b0"]
    BB3["Block 3\n0x7c78c0\n0x7c78d0"]
    BB4["Block 4\n0x7c78d4\n0x7c78e4"]
    BB5["Block 5\n0x7c78e8\n0x7c78fc"]
    BB6["Block 6\n0x7c7900\n0x7c7900"]
    BB7["Block 7\n0x7c78b4\n0x7c78bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c7844 | 0x7c7898 | 0 | 2 |
| 1 | 0x7c789c | 0x7c78a0 | 1 | 0 |
| 2 | 0x7c78a4 | 0x7c78b0 | 1 | 2 |
| 3 | 0x7c78c0 | 0x7c78d0 | 1 | 2 |
| 4 | 0x7c78d4 | 0x7c78e4 | 1 | 2 |
| 5 | 0x7c78e8 | 0x7c78fc | 1 | 1 |
| 6 | 0x7c7900 | 0x7c7900 | 3 | 0 |
| 7 | 0x7c78b4 | 0x7c78bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7c7844\n0x7c789b"]
    BB1["Block 1\n0x7c789c\n0x7c78a3"]
    BB2["Block 2\n0x7c78a4\n0x7c78b3"]
    BB3["Block 3\n0x7c78b4\n0x7c78bf"]
    BB4["Block 4\n0x7c78c0\n0x7c78d3"]
    BB5["Block 5\n0x7c78d4\n0x7c78e7"]
    BB6["Block 6\n0x7c78e8\n0x7c78ff"]
    BB7["Block 7\n0x7c7900\n0x7c7903"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c7844 | 0x7c789b | 22 |
| 1 | 0x7c789c | 0x7c78a3 | 2 |
| 2 | 0x7c78a4 | 0x7c78b3 | 4 |
| 3 | 0x7c78b4 | 0x7c78bf | 3 |
| 4 | 0x7c78c0 | 0x7c78d3 | 5 |
| 5 | 0x7c78d4 | 0x7c78e7 | 5 |
| 6 | 0x7c78e8 | 0x7c78ff | 6 |
| 7 | 0x7c7900 | 0x7c7903 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDayNightBalance["GetDayNightBalance"]
    None_callee[""]
    GetDayNightBalance -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c7880` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886168` | — | — | INDIRECTION | No | Yes |
| `0x909408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | GetDayNightBalance | — | DATA | Yes | Yes |
