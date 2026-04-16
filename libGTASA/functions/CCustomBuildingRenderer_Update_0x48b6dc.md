# Function: `Update`

> **Qualified Name:** `CCustomBuildingRenderer::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b6dc` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomBuildingRenderer` |
| **Class** | `CCustomBuildingRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x48b6dc` .. `0x48b7a7` |

## Function Metadata

**Comment:**

CustomBuildingRenderer.cpp:271
DWARF DIE: 44c23e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b6dc
 * Qualified namespace: CCustomBuildingRenderer
 * Class / struct (namespace): CCustomBuildingRenderer
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 */

/* CustomBuildingRenderer.cpp:271
   DWARF DIE: 44c23e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCustomBuildingRenderer::Update(void)

{
  float fVar1;
  
                    /* Begin: inline void UpdateDayNightBalanceParam(void)
                       Unresolved local var: float fBDN@[DW_OP_constu: 0; DW_OP_stack_value]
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
| 0 | `0x48b714` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (const, 0x3c, 4)` | Integer multiplication |
| 1 | `0x48b714` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4040, 4), (unique, 0x51200, 4)` | Integer addition |
| 2 | `0x48b714` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x48b714` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x48b718` | **CALLOTHER** | `(unique, 0x100000b4, 4)` | `(const, 0x10a, 4), (unique, 0x10000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x48b718` | **INT_ZEXT** | `(unique, 0x10000000, 4)` | `(ram, 0xcbbc1c, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x48b718` | **CAST** | `(unique, 0x10000060, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| 7 | `0x48b71c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 8 | `0x48b720` | **FLOAT_DIV** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (const, 0x42700000, 4)` | Floating-point division |
| 9 | `0x48b724` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (register, 0x5060, 4)` | Floating-point addition |
| 10 | `0x48b728` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43b40000, 4), (unique, 0x10000068, 4)` | Floating-point less-than-or-equal |
| 11 | `0x48b730` | **CBRANCH** | `` | `(ram, 0x48b73c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x48b734` | **COPY** | `(unique, 0x1000007e, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 13 | `0x48b738` | **BRANCH** | `` | `(ram, 0x48b798, 1)` | Unconditional jump to target address |
| 14 | `0x48b744` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43d20000, 4), (unique, 0x10000068, 4)` | Floating-point less-than-or-equal |
| 15 | `0x48b748` | **CBRANCH** | `` | `(ram, 0x48b758, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x48b74c` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(const, 0x43d20000, 4), (unique, 0x10000068, 4)` | Floating-point subtraction |
| 17 | `0x48b750` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(unique, 0x1000006c, 4), (const, 0x42700000, 4)` | Floating-point division |
| 18 | `0x48b754` | **BRANCH** | `` | `(ram, 0x48b798, 1)` | Unconditional jump to target address |
| 19 | `0x48b760` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44960000, 4), (unique, 0x10000068, 4)` | Floating-point less-than-or-equal |
| 20 | `0x48b764` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x48b768` | **CBRANCH** | `` | `(ram, 0x48b798, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x48b774` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 23 | `0x48b778` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000068, 4), (const, 0x449d8000, 4)` | Floating-point less-than |
| 24 | `0x48b77c` | **CBRANCH** | `` | `(ram, 0x48b798, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x48b788` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(const, 0x449d8000, 4), (unique, 0x10000068, 4)` | Floating-point subtraction |
| 26 | `0x48b78c` | **FLOAT_DIV** | `(unique, 0x10000074, 4)` | `(unique, 0x10000070, 4), (const, 0xc2700000, 4)` | Floating-point division |
| 27 | `0x48b794` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000074, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 28 | `0x48b798` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000007e, 4), (register, 0x5040, 4), (register, 0x5040, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x48b7a0` | **COPY** | `(ram, 0x95ebbc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 30 | `0x48b7a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x48b7a4` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 32 | `0x48b7a4` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 33 | `0x48b7a4` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 34 | `0x48b7a4` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x48b6dc | — |
| block_1 | BlockNode | B1 | 0x48b73c | — |
| block_2 | BlockNode | B2 | 0x48b758 | — |
| block_3 | BlockNode | B3 | 0x48b76c | — |
| block_4 | BlockNode | B4 | 0x48b780 | — |
| block_5 | BlockNode | B5 | 0x48b74c | — |
| block_6 | BlockNode | B6 | 0x48b734 | — |
| block_7 | BlockNode | B7 | 0x48b798 | — |
| stmt_0 | StmtNode | assignment | 0x48b714 | 0 |
| expr_1 | ExprNode | (unique, 0x51200, 4) (register, 0x4048, 4), (const, 0x3c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b714 | 1 |
| expr_3 | ExprNode | (unique, 0x51400, 4) (register, 0x4040, 4), (unique, 0x51200, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48b714 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc1b, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x48b714 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_8 | StmtNode | call | 0x48b718 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b4, 4) (const, 0x10a, 4), (unique, 0x10000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48b718 | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 4) (ram, 0xcbbc1c, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x48b718 | 6 |
| expr_13 | ExprNode | (unique, 0x10000060, 4) (unique, 0x100000b4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48b71c | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (unique, 0x51400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48b720 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 4) (unique, 0x10000060, 4), (const, 0x42700000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48b724 | 9 |
| expr_19 | ExprNode | (unique, 0x10000068, 4) (unique, 0x10000064, 4), (register, 0x5060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48b728 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (const, 0x43b40000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x48b730 | 11 |
| expr_23 | ExprNode | None (ram, 0x48b73c, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x48b734 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007e, 4) (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x48b738 | 13 |
| expr_27 | ExprNode | None (ram, 0x48b798, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x48b744 | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (const, 0x43d20000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x48b748 | 15 |
| expr_31 | ExprNode | None (ram, 0x48b758, 1), (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x48b74c | 16 |
| expr_33 | ExprNode | (unique, 0x1000006c, 4) (const, 0x43d20000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48b750 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (unique, 0x1000006c, 4), (const, 0x42700000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x48b754 | 18 |
| expr_37 | ExprNode | None (ram, 0x48b798, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x48b760 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (const, 0x44960000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48b764 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x48b768 | 21 |
| expr_43 | ExprNode | None (ram, 0x48b798, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x48b774 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48b778 | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (unique, 0x10000068, 4), (const, 0x449d8000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x48b77c | 24 |
| expr_49 | ExprNode | None (ram, 0x48b798, 1), (register, 0x100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x48b788 | 25 |
| expr_51 | ExprNode | (unique, 0x10000070, 4) (const, 0x449d8000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48b78c | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 4) (unique, 0x10000070, 4), (const, 0xc2700000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48b794 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (unique, 0x10000074, 4), (const, 0x3f800000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48b798 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (unique, 0x1000007e, 4), (register, 0x5040, 4), (regist... | — | — |
| stmt_58 | StmtNode | assignment | 0x48b7a0 | 29 |
| expr_59 | ExprNode | (ram, 0x95ebbc, 4) (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | return | 0x48b7a4 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48b7a4 | 31 |
| expr_63 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48b7a4 | 32 |
| expr_65 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x48b7a4 | 33 |
| expr_67 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x48b7a4 | 34 |
| expr_69 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b714 | (unique, 0x51200, 4) = int_mult((register, 0x4048, 4), (const, 0x3c, 4)) | (unique, 0x51200, 4) | (register, 0x4048, 4), (const, 0x3c, 4) | inferred |
| 1 | 0x48b714 | (unique, 0x51400, 4) = (register, 0x4040, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4040, 4), (unique, 0x51200, 4) | exact |
| 2 | 0x48b714 | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1b, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1b, 1) | inferred |
| 3 | 0x48b714 | (register, 0x4048, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4048, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 4 | 0x48b718 | (unique, 0x100000b4, 4) = (const, 0x10a, 4)((unique, 0x10000000, 4)) | (unique, 0x100000b4, 4) | (const, 0x10a, 4), (unique, 0x10000000, 4) | inferred |
| 5 | 0x48b718 | (unique, 0x10000000, 4) = int_zext((ram, 0xcbbc1c, 2)) | (unique, 0x10000000, 4) | (ram, 0xcbbc1c, 2) | inferred |
| 6 | 0x48b718 | (unique, 0x10000060, 4) = cast((unique, 0x100000b4, 4)) | (unique, 0x10000060, 4) | (unique, 0x100000b4, 4) | inferred |
| 7 | 0x48b71c | (register, 0x5060, 4) = int2float((unique, 0x51400, 4)) | (register, 0x5060, 4) | (unique, 0x51400, 4) | inferred |
| 8 | 0x48b720 | (unique, 0x10000064, 4) = float_div((unique, 0x10000060, 4), (const, 0x42700000, 4)) | (unique, 0x10000064, 4) | (unique, 0x10000060, 4), (const, 0x42700000, 4) | inferred |
| 9 | 0x48b724 | (unique, 0x10000068, 4) = float_add((unique, 0x10000064, 4), (register, 0x5060, 4)) | (unique, 0x10000068, 4) | (unique, 0x10000064, 4), (register, 0x5060, 4) | inferred |
| 10 | 0x48b728 | (register, 0x100, 1) = float_lessequal((const, 0x43b40000, 4), (unique, 0x10000068, 4)) | (register, 0x100, 1) | (const, 0x43b40000, 4), (unique, 0x10000068, 4) | inferred |
| 11 | 0x48b730 | if ((register, 0x100, 1)) goto (ram, 0x48b73c, 1) |  | (ram, 0x48b73c, 1), (register, 0x100, 1) | inferred |
| 12 | 0x48b734 | (unique, 0x1000007e, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x1000007e, 4) | (const, 0x3f800000, 4) | inferred |
| 13 | 0x48b738 | branch((ram, 0x48b798, 1)) |  | (ram, 0x48b798, 1) | inferred |
| 14 | 0x48b744 | (register, 0x100, 1) = float_lessequal((const, 0x43d20000, 4), (unique, 0x10000068, 4)) | (register, 0x100, 1) | (const, 0x43d20000, 4), (unique, 0x10000068, 4) | inferred |
| 15 | 0x48b748 | if ((register, 0x100, 1)) goto (ram, 0x48b758, 1) |  | (ram, 0x48b758, 1), (register, 0x100, 1) | inferred |
| 16 | 0x48b74c | (unique, 0x1000006c, 4) = float_sub((const, 0x43d20000, 4), (unique, 0x10000068, 4)) | (unique, 0x1000006c, 4) | (const, 0x43d20000, 4), (unique, 0x10000068, 4) | inferred |
| 17 | 0x48b750 | (register, 0x5040, 4) = float_div((unique, 0x1000006c, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (unique, 0x1000006c, 4), (const, 0x42700000, 4) | inferred |
| 18 | 0x48b754 | branch((ram, 0x48b798, 1)) |  | (ram, 0x48b798, 1) | inferred |
| 19 | 0x48b760 | (register, 0x100, 1) = float_lessequal((const, 0x44960000, 4), (unique, 0x10000068, 4)) | (register, 0x100, 1) | (const, 0x44960000, 4), (unique, 0x10000068, 4) | inferred |
| 20 | 0x48b764 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x48b768 | if ((register, 0x100, 1)) goto (ram, 0x48b798, 1) |  | (ram, 0x48b798, 1), (register, 0x100, 1) | inferred |
| 22 | 0x48b774 | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 23 | 0x48b778 | (register, 0x100, 1) = float_less((unique, 0x10000068, 4), (const, 0x449d8000, 4)) | (register, 0x100, 1) | (unique, 0x10000068, 4), (const, 0x449d8000, 4) | inferred |
| 24 | 0x48b77c | if ((register, 0x100, 1)) goto (ram, 0x48b798, 1) |  | (ram, 0x48b798, 1), (register, 0x100, 1) | inferred |
| 25 | 0x48b788 | (unique, 0x10000070, 4) = float_sub((const, 0x449d8000, 4), (unique, 0x10000068, 4)) | (unique, 0x10000070, 4) | (const, 0x449d8000, 4), (unique, 0x10000068, 4) | inferred |
| 26 | 0x48b78c | (unique, 0x10000074, 4) = float_div((unique, 0x10000070, 4), (const, 0xc2700000, 4)) | (unique, 0x10000074, 4) | (unique, 0x10000070, 4), (const, 0xc2700000, 4) | inferred |
| 27 | 0x48b794 | (register, 0x5040, 4) = float_add((unique, 0x10000074, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (unique, 0x10000074, 4), (const, 0x3f800000, 4) | inferred |
| 28 | 0x48b798 | (register, 0x5040, 4) = phi((unique, 0x1000007e, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x1000007e, 4), (register, 0x5040, 4), (register, 0x5040, ... | inferred |
| 29 | 0x48b7a0 | (ram, 0x95ebbc, 4) = copy((register, 0x5040, 4)) | (ram, 0x95ebbc, 4) | (register, 0x5040, 4) | inferred |
| 30 | 0x48b7a4 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x48b7a4 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 32 | 0x48b7a4 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 33 | 0x48b7a4 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 34 | 0x48b7a4 | (ram, 0xcbbc1c, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x48b6dc\n0x48b730"]
    BB1["Block 1\n0x48b73c\n0x48b748"]
    BB2["Block 2\n0x48b758\n0x48b768"]
    BB3["Block 3\n0x48b76c\n0x48b77c"]
    BB4["Block 4\n0x48b780\n0x48b794"]
    BB5["Block 5\n0x48b74c\n0x48b754"]
    BB6["Block 6\n0x48b734\n0x48b738"]
    BB7["Block 7\n0x48b798\n0x48b7a4"]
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
| 0 | 0x48b6dc | 0x48b730 | 0 | 2 |
| 1 | 0x48b73c | 0x48b748 | 1 | 2 |
| 2 | 0x48b758 | 0x48b768 | 1 | 2 |
| 3 | 0x48b76c | 0x48b77c | 1 | 2 |
| 4 | 0x48b780 | 0x48b794 | 1 | 1 |
| 5 | 0x48b74c | 0x48b754 | 1 | 1 |
| 6 | 0x48b734 | 0x48b738 | 1 | 1 |
| 7 | 0x48b798 | 0x48b7a4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x48b6dc\n0x48b733"]
    BB1["Block 1\n0x48b734\n0x48b73b"]
    BB2["Block 2\n0x48b73c\n0x48b74b"]
    BB3["Block 3\n0x48b74c\n0x48b757"]
    BB4["Block 4\n0x48b758\n0x48b76b"]
    BB5["Block 5\n0x48b76c\n0x48b77f"]
    BB6["Block 6\n0x48b780\n0x48b797"]
    BB7["Block 7\n0x48b798\n0x48b7a7"]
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
| 0 | 0x48b6dc | 0x48b733 | 22 |
| 1 | 0x48b734 | 0x48b73b | 2 |
| 2 | 0x48b73c | 0x48b74b | 4 |
| 3 | 0x48b74c | 0x48b757 | 3 |
| 4 | 0x48b758 | 0x48b76b | 5 |
| 5 | 0x48b76c | 0x48b77f | 5 |
| 6 | 0x48b780 | 0x48b797 | 6 |
| 7 | 0x48b798 | 0x48b7a7 | 4 |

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
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    None_callee[""]
    Update -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CCustomBuildingRenderer` | `0x32f240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x48b718` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9489d0` | — | — | DATA | No | Yes |
| `0x32f24c` | CCustomBuildingRenderer::Update | CCustomBuildingRenderer | COMPUTED_CALL | Yes | Yes |
| `0x870410` | — | — | INDIRECTION | No | Yes |
| `0x8ae780` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CCustomBuildingRenderer::Update | CCustomBuildingRenderer | DATA | Yes | Yes |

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

