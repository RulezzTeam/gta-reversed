# Function: `UpdateDayNightBalanceParam`

> **Qualified Name:** `CCustomBuildingRenderer::UpdateDayNightBalanceParam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b610` |
| **Signature** | `void UpdateDayNightBalanceParam(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomBuildingRenderer` |
| **Class** | `CCustomBuildingRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x48b610` .. `0x48b6db` |

## Function Metadata

**Comment:**

CustomBuildingRenderer.cpp:199
DWARF DIE: 44c1b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b610
 * Qualified namespace: CCustomBuildingRenderer
 * Class / struct (namespace): CCustomBuildingRenderer
 * Signature: void UpdateDayNightBalanceParam(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 */

/* CustomBuildingRenderer.cpp:199
   DWARF DIE: 44c1b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCustomBuildingRenderer::UpdateDayNightBalanceParam(void)

{
  float fVar1;
  
                    /* Unresolved local var: float fBDN@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: float minutes@[???]
                       Begin: inline float GetMinutesSinceMidnight(void) */
  fVar1 = (float)NEON_ucvtf((uint)CClock::ms_nGameClockSeconds);
  fVar1 = fVar1 / 60.0 +
          (float)((uint)CClock::ms_nGameClockMinutes + (uint)CClock::ms_nGameClockHours * 0x3c);
  if (360.0 <= fVar1) {
    if (420.0 <= fVar1) {
      CCustomBuildingDNPipeline::m_fDNBalanceParam = 0.0;
      if ((1200.0 <= fVar1) && (CCustomBuildingDNPipeline::m_fDNBalanceParam = 1.0, fVar1 < 1260.0))
      {
        CCustomBuildingDNPipeline::m_fDNBalanceParam = (1260.0 - fVar1) / -60.0 + 1.0;
      }
    }
    else {
      CCustomBuildingDNPipeline::m_fDNBalanceParam = (420.0 - fVar1) / 60.0;
    }
  }
  else {
    CCustomBuildingDNPipeline::m_fDNBalanceParam = 1.0;
  }
                    /* Begin: inline void SetDayNightBalanceParam(float b)
                       Begin: inline void SetDNBalanceParam(float b) */
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b648` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (const, 0x3c, 4)` | Integer multiplication |
| 1 | `0x48b648` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4040, 4), (unique, 0x51200, 4)` | Integer addition |
| 2 | `0x48b648` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x48b648` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x48b64c` | **CALLOTHER** | `(unique, 0x100000b4, 4)` | `(const, 0x10a, 4), (unique, 0x10000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x48b64c` | **INT_ZEXT** | `(unique, 0x10000000, 4)` | `(ram, 0xcbbc1c, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x48b64c` | **CAST** | `(unique, 0x10000060, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| 7 | `0x48b650` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 8 | `0x48b654` | **FLOAT_DIV** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (const, 0x42700000, 4)` | Floating-point division |
| 9 | `0x48b658` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (register, 0x5060, 4)` | Floating-point addition |
| 10 | `0x48b65c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43b40000, 4), (unique, 0x10000068, 4)` | Floating-point less-than-or-equal |
| 11 | `0x48b664` | **CBRANCH** | `` | `(ram, 0x48b670, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x48b668` | **COPY** | `(unique, 0x1000007e, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 13 | `0x48b66c` | **BRANCH** | `` | `(ram, 0x48b6cc, 1)` | Unconditional jump to target address |
| 14 | `0x48b678` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43d20000, 4), (unique, 0x10000068, 4)` | Floating-point less-than-or-equal |
| 15 | `0x48b67c` | **CBRANCH** | `` | `(ram, 0x48b68c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x48b680` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(const, 0x43d20000, 4), (unique, 0x10000068, 4)` | Floating-point subtraction |
| 17 | `0x48b684` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(unique, 0x1000006c, 4), (const, 0x42700000, 4)` | Floating-point division |
| 18 | `0x48b688` | **BRANCH** | `` | `(ram, 0x48b6cc, 1)` | Unconditional jump to target address |
| 19 | `0x48b694` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44960000, 4), (unique, 0x10000068, 4)` | Floating-point less-than-or-equal |
| 20 | `0x48b698` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x48b69c` | **CBRANCH** | `` | `(ram, 0x48b6cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x48b6a8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 23 | `0x48b6ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000068, 4), (const, 0x449d8000, 4)` | Floating-point less-than |
| 24 | `0x48b6b0` | **CBRANCH** | `` | `(ram, 0x48b6cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x48b6bc` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(const, 0x449d8000, 4), (unique, 0x10000068, 4)` | Floating-point subtraction |
| 26 | `0x48b6c0` | **FLOAT_DIV** | `(unique, 0x10000074, 4)` | `(unique, 0x10000070, 4), (const, 0xc2700000, 4)` | Floating-point division |
| 27 | `0x48b6c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000074, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 28 | `0x48b6cc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000007e, 4), (register, 0x5040, 4), (register, 0x5040, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x48b6d4` | **COPY** | `(ram, 0x95ebbc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 30 | `0x48b6d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x48b6d8` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 32 | `0x48b6d8` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 33 | `0x48b6d8` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 34 | `0x48b6d8` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |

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
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x10000060, 4) | ? | — | 49 | 380 | 331 |
| fVar1 | (unique, 0x10000068, 4) | ? | — | 54 | 358 | 304 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b610 | — |
| block_1 | BlockNode | B1 | 0x48b670 | — |
| block_2 | BlockNode | B2 | 0x48b68c | — |
| block_3 | BlockNode | B3 | 0x48b6a0 | — |
| block_4 | BlockNode | B4 | 0x48b6b4 | — |
| block_5 | BlockNode | B5 | 0x48b680 | — |
| block_6 | BlockNode | B6 | 0x48b668 | — |
| block_7 | BlockNode | B7 | 0x48b6cc | — |
| stmt_0 | StmtNode | assignment | 0x48b648 | 0 |
| expr_1 | ExprNode | (unique, 0x51200, 4) (register, 0x4048, 4), (const, 0x3c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b648 | 1 |
| expr_3 | ExprNode | (unique, 0x51400, 4) (register, 0x4040, 4), (unique, 0x51200, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48b648 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc1b, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x48b648 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_8 | StmtNode | call | 0x48b64c | 4 |
| expr_9 | ExprNode | (unique, 0x100000b4, 4) (const, 0x10a, 4), (unique, 0x10000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48b64c | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 4) (ram, 0xcbbc1c, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x48b64c | 6 |
| expr_13 | ExprNode | (unique, 0x10000060, 4) (unique, 0x100000b4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48b650 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (unique, 0x51400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48b654 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 4) (unique, 0x10000060, 4), (const, 0x42700000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48b658 | 9 |
| expr_19 | ExprNode | (unique, 0x10000068, 4) (unique, 0x10000064, 4), (register, 0x5060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48b65c | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (const, 0x43b40000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x48b664 | 11 |
| expr_23 | ExprNode | None (ram, 0x48b670, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x48b668 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007e, 4) (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x48b66c | 13 |
| expr_27 | ExprNode | None (ram, 0x48b6cc, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x48b678 | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (const, 0x43d20000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x48b67c | 15 |
| expr_31 | ExprNode | None (ram, 0x48b68c, 1), (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x48b680 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006c, 4) (const, 0x43d20000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48b684 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (unique, 0x1000006c, 4), (const, 0x42700000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x48b688 | 18 |
| expr_37 | ExprNode | None (ram, 0x48b6cc, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x48b694 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (const, 0x44960000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48b698 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x48b69c | 21 |
| expr_43 | ExprNode | None (ram, 0x48b6cc, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x48b6a8 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48b6ac | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (unique, 0x10000068, 4), (const, 0x449d8000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x48b6b0 | 24 |
| expr_49 | ExprNode | None (ram, 0x48b6cc, 1), (register, 0x100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x48b6bc | 25 |
| expr_51 | ExprNode | (unique, 0x10000070, 4) (const, 0x449d8000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48b6c0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 4) (unique, 0x10000070, 4), (const, 0xc2700000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48b6c8 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (unique, 0x10000074, 4), (const, 0x3f800000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48b6cc | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (unique, 0x1000007e, 4), (register, 0x5040, 4), (regist... | — | — |
| stmt_58 | StmtNode | assignment | 0x48b6d4 | 29 |
| expr_59 | ExprNode | (ram, 0x95ebbc, 4) (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | return | 0x48b6d8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48b6d8 | 31 |
| expr_63 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48b6d8 | 32 |
| expr_65 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x48b6d8 | 33 |
| expr_67 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x48b6d8 | 34 |
| expr_69 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b648 | (unique, 0x51200, 4) = int_mult((register, 0x4048, 4), (const, 0x3c, 4)) | (unique, 0x51200, 4) | (register, 0x4048, 4), (const, 0x3c, 4) | inferred |
| 1 | 0x48b648 | (unique, 0x51400, 4) = (register, 0x4040, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4040, 4), (unique, 0x51200, 4) | exact |
| 2 | 0x48b648 | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1b, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1b, 1) | inferred |
| 3 | 0x48b648 | (register, 0x4048, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4048, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 4 | 0x48b64c | (unique, 0x100000b4, 4) = (const, 0x10a, 4)((unique, 0x10000000, 4)) | (unique, 0x100000b4, 4) | (const, 0x10a, 4), (unique, 0x10000000, 4) | inferred |
| 5 | 0x48b64c | (unique, 0x10000000, 4) = int_zext((ram, 0xcbbc1c, 2)) | (unique, 0x10000000, 4) | (ram, 0xcbbc1c, 2) | inferred |
| 6 | 0x48b64c | (unique, 0x10000060, 4) = cast((unique, 0x100000b4, 4)) | (unique, 0x10000060, 4) | (unique, 0x100000b4, 4) | inferred |
| 7 | 0x48b650 | (register, 0x5060, 4) = int2float((unique, 0x51400, 4)) | (register, 0x5060, 4) | (unique, 0x51400, 4) | inferred |
| 8 | 0x48b654 | (unique, 0x10000064, 4) = float_div((unique, 0x10000060, 4), (const, 0x42700000, 4)) | (unique, 0x10000064, 4) | (unique, 0x10000060, 4), (const, 0x42700000, 4) | inferred |
| 9 | 0x48b658 | (unique, 0x10000068, 4) = float_add((unique, 0x10000064, 4), (register, 0x5060, 4)) | (unique, 0x10000068, 4) | (unique, 0x10000064, 4), (register, 0x5060, 4) | inferred |
| 10 | 0x48b65c | (register, 0x100, 1) = float_lessequal((const, 0x43b40000, 4), (unique, 0x10000068, 4)) | (register, 0x100, 1) | (const, 0x43b40000, 4), (unique, 0x10000068, 4) | inferred |
| 11 | 0x48b664 | if ((register, 0x100, 1)) goto (ram, 0x48b670, 1) |  | (ram, 0x48b670, 1), (register, 0x100, 1) | inferred |
| 12 | 0x48b668 | (unique, 0x1000007e, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x1000007e, 4) | (const, 0x3f800000, 4) | inferred |
| 13 | 0x48b66c | branch((ram, 0x48b6cc, 1)) |  | (ram, 0x48b6cc, 1) | inferred |
| 14 | 0x48b678 | (register, 0x100, 1) = float_lessequal((const, 0x43d20000, 4), (unique, 0x10000068, 4)) | (register, 0x100, 1) | (const, 0x43d20000, 4), (unique, 0x10000068, 4) | inferred |
| 15 | 0x48b67c | if ((register, 0x100, 1)) goto (ram, 0x48b68c, 1) |  | (ram, 0x48b68c, 1), (register, 0x100, 1) | inferred |
| 16 | 0x48b680 | (unique, 0x1000006c, 4) = float_sub((const, 0x43d20000, 4), (unique, 0x10000068, 4)) | (unique, 0x1000006c, 4) | (const, 0x43d20000, 4), (unique, 0x10000068, 4) | inferred |
| 17 | 0x48b684 | (register, 0x5040, 4) = float_div((unique, 0x1000006c, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (unique, 0x1000006c, 4), (const, 0x42700000, 4) | inferred |
| 18 | 0x48b688 | branch((ram, 0x48b6cc, 1)) |  | (ram, 0x48b6cc, 1) | inferred |
| 19 | 0x48b694 | (register, 0x100, 1) = float_lessequal((const, 0x44960000, 4), (unique, 0x10000068, 4)) | (register, 0x100, 1) | (const, 0x44960000, 4), (unique, 0x10000068, 4) | inferred |
| 20 | 0x48b698 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x48b69c | if ((register, 0x100, 1)) goto (ram, 0x48b6cc, 1) |  | (ram, 0x48b6cc, 1), (register, 0x100, 1) | inferred |
| 22 | 0x48b6a8 | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 23 | 0x48b6ac | (register, 0x100, 1) = float_less((unique, 0x10000068, 4), (const, 0x449d8000, 4)) | (register, 0x100, 1) | (unique, 0x10000068, 4), (const, 0x449d8000, 4) | inferred |
| 24 | 0x48b6b0 | if ((register, 0x100, 1)) goto (ram, 0x48b6cc, 1) |  | (ram, 0x48b6cc, 1), (register, 0x100, 1) | inferred |
| 25 | 0x48b6bc | (unique, 0x10000070, 4) = float_sub((const, 0x449d8000, 4), (unique, 0x10000068, 4)) | (unique, 0x10000070, 4) | (const, 0x449d8000, 4), (unique, 0x10000068, 4) | inferred |
| 26 | 0x48b6c0 | (unique, 0x10000074, 4) = float_div((unique, 0x10000070, 4), (const, 0xc2700000, 4)) | (unique, 0x10000074, 4) | (unique, 0x10000070, 4), (const, 0xc2700000, 4) | inferred |
| 27 | 0x48b6c8 | (register, 0x5040, 4) = float_add((unique, 0x10000074, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (unique, 0x10000074, 4), (const, 0x3f800000, 4) | inferred |
| 28 | 0x48b6cc | (register, 0x5040, 4) = phi((unique, 0x1000007e, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x1000007e, 4), (register, 0x5040, 4), (register, 0x5040, ... | inferred |
| 29 | 0x48b6d4 | (ram, 0x95ebbc, 4) = copy((register, 0x5040, 4)) | (ram, 0x95ebbc, 4) | (register, 0x5040, 4) | inferred |
| 30 | 0x48b6d8 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x48b6d8 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 32 | 0x48b6d8 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 33 | 0x48b6d8 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 34 | 0x48b6d8 | (ram, 0xcbbc1c, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x48b610\n0x48b664"]
    BB1["Block 1\n0x48b670\n0x48b67c"]
    BB2["Block 2\n0x48b68c\n0x48b69c"]
    BB3["Block 3\n0x48b6a0\n0x48b6b0"]
    BB4["Block 4\n0x48b6b4\n0x48b6c8"]
    BB5["Block 5\n0x48b680\n0x48b688"]
    BB6["Block 6\n0x48b668\n0x48b66c"]
    BB7["Block 7\n0x48b6cc\n0x48b6d8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b610 | 0x48b664 | 0 | 2 |
| 1 | 0x48b670 | 0x48b67c | 1 | 2 |
| 2 | 0x48b68c | 0x48b69c | 1 | 2 |
| 3 | 0x48b6a0 | 0x48b6b0 | 1 | 2 |
| 4 | 0x48b6b4 | 0x48b6c8 | 1 | 1 |
| 5 | 0x48b680 | 0x48b688 | 1 | 1 |
| 6 | 0x48b668 | 0x48b66c | 1 | 1 |
| 7 | 0x48b6cc | 0x48b6d8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x48b610\n0x48b667"]
    BB1["Block 1\n0x48b668\n0x48b66f"]
    BB2["Block 2\n0x48b670\n0x48b67f"]
    BB3["Block 3\n0x48b680\n0x48b68b"]
    BB4["Block 4\n0x48b68c\n0x48b69f"]
    BB5["Block 5\n0x48b6a0\n0x48b6b3"]
    BB6["Block 6\n0x48b6b4\n0x48b6cb"]
    BB7["Block 7\n0x48b6cc\n0x48b6db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b610 | 0x48b667 | 22 |
| 1 | 0x48b668 | 0x48b66f | 2 |
| 2 | 0x48b670 | 0x48b67f | 4 |
| 3 | 0x48b680 | 0x48b68b | 3 |
| 4 | 0x48b68c | 0x48b69f | 5 |
| 5 | 0x48b6a0 | 0x48b6b3 | 5 |
| 6 | 0x48b6b4 | 0x48b6cb | 6 |
| 7 | 0x48b6cc | 0x48b6db | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateDayNightBalanceParam["UpdateDayNightBalanceParam"]
    None_callee[""]
    UpdateDayNightBalanceParam -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x48b64c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870408` | — | — | INDIRECTION | No | Yes |
| `0x8ae768` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CCustomBuildingRenderer::UpdateDayNightBalanceParam | CCustomBuildingRenderer | DATA | Yes | Yes |

## Class Context: `CCustomBuildingRenderer`

```mermaid
classDiagram
    class CCustomBuildingRenderer {
        undefined ?
        Shutdown()
        Initialise()
        IsCBPCPipelineAttached()
        AtomicSetup()
        Update()
    }
    note "No inheritance relations found"
```

