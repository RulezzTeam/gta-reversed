# Function: `GetRandomWaterCreatureId`

> **Qualified Name:** `WaterCreatureManager_c::GetRandomWaterCreatureId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b8480` |
| **Signature** | `int32 GetRandomWaterCreatureId(WaterCreatureManager_c * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `WaterCreatureManager_c` |
| **Class** | `WaterCreatureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x7b8480` .. `0x7b851b` |

## Function Metadata

**Comment:**

WaterCreatures.cpp:627
DWARF DIE: 11dde33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 GetRandomWaterCreatureId(WaterCreatureManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b8480
 * Qualified namespace: WaterCreatureManager_c
 * Class / struct (namespace): WaterCreatureManager_c
 * Signature: int32 GetRandomWaterCreatureId(WaterCreatureManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: WaterCreatureManager_c * | WaterCreatureManager_c
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WaterCreatures.cpp:627
   DWARF DIE: 11dde33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 GetRandomWaterCreatureId(WaterCreatureManager_c * this) */

int32 __thiscall WaterCreatureManager_c::GetRandomWaterCreatureId(WaterCreatureManager_c *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
                    /* Unresolved local var: int32 randNum@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
  iVar3 = (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 100.0);
  if (iVar3 < 0x50) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
    iVar2 = (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 3.0);
  }
  else if (iVar3 < 0x5a) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
    fVar4 = (float)(uVar1 & 0xffff) * 1.5258789e-05;
    iVar2 = (int)(fVar4 + fVar4) + 3;
  }
  else {
    iVar2 = 5;
    if (0x60 < iVar3) {
      iVar2 = 6;
    }
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b848c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x7b84a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2 | `0x7b84a4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 3 | `0x7b84a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 4 | `0x7b84ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 5 | `0x7b84b0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 6 | `0x7b84b8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x50, 4)` | Signed integer less-than (<) |
| 7 | `0x7b84b8` | **CBRANCH** | `` | `(ram, 0x7b84dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7b84bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 9 | `0x7b84c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 10 | `0x7b84c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 11 | `0x7b84c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 12 | `0x7b84d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 13 | `0x7b84d4` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 14 | `0x7b84d8` | **BRANCH** | `` | `(ram, 0x7b8510, 1)` | Unconditional jump to target address |
| 15 | `0x7b84e0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x5a, 4)` | Signed integer less-than (<) |
| 16 | `0x7b84e0` | **CBRANCH** | `` | `(ram, 0x7b8504, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7b84e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 18 | `0x7b84e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 19 | `0x7b84ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 20 | `0x7b84f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 21 | `0x7b84f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 22 | `0x7b84f8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 23 | `0x7b84fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 24 | `0x7b8500` | **BRANCH** | `` | `(ram, 0x7b8510, 1)` | Unconditional jump to target address |
| 25 | `0x7b850c` | **INT_SLESS** | `(unique, 0x5400, 1)` | `(const, 0x60, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 26 | `0x7b850c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7b850c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 28 | `0x7b850c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 29 | `0x7b8510` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4), (register, 0x4040, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7b8518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x7b8518` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar1 | (register, 0x4000, 4) | ? | — | 16 | 31 | 15 |
| uVar1 | (register, 0x4000, 4) | ? | — | 120 | 121 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 65 | 66 | 1 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 143 | 345 | 202 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 163 | 345 | 182 |
| iVar2 | (register, 0x4000, 4) | ? | — | 225 | 345 | 120 |
| iVar2 | (register, 0x4000, 4) | ? | — | 88 | 345 | 257 |
| iVar2 | (register, 0x4040, 4) | ? | — | 258 | 345 | 87 |
| iVar3 | (register, 0x4040, 4) | ? | — | 48 | 159 | 111 |
| fVar4 | (register, 0x5000, 4) | ? | — | 128 | 133 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | WaterCreatureManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x7b8510 | COPY@0x7b8518 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 23

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b8480 | — |
| block_1 | BlockNode | B1 | 0x7b84dc | — |
| block_2 | BlockNode | B2 | 0x7b8504 | — |
| block_3 | BlockNode | B3 | 0x7b850c | — |
| block_4 | BlockNode | B4 | 0x7b84e4 | — |
| block_5 | BlockNode | B5 | 0x7b84bc | — |
| block_6 | BlockNode | B6 | 0x7b8510 | — |
| stmt_0 | StmtNode | call | 0x7b848c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b84a0 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b84a4 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b84a8 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b84ac | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b84b0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b84b8 | 6 |
| expr_13 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x50, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7b84b8 | 7 |
| expr_15 | ExprNode | None (ram, 0x7b84dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_16 | StmtNode | call | 0x7b84bc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b84c0 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b84c4 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b84c8 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b84d0 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b84d4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7b84d8 | 14 |
| expr_29 | ExprNode | None (ram, 0x7b8510, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b84e0 | 15 |
| expr_31 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x5a, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7b84e0 | 16 |
| expr_33 | ExprNode | None (ram, 0x7b8504, 1), (unique, 0x2800, 1) | — | — |
| stmt_34 | StmtNode | call | 0x7b84e4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b84e8 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b84ec | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b84f0 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b84f4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b84f8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b84fc | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7b8500 | 24 |
| expr_49 | ExprNode | None (ram, 0x7b8510, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b850c | 25 |
| expr_51 | ExprNode | (unique, 0x5400, 1) (const, 0x60, 4), (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7b850c | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (unique, 0x5400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b850c | 27 |
| expr_55 | ExprNode | (unique, 0x34700, 4) (const, 0x6, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b850c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b8510 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4), (register,... | — | — |
| stmt_60 | StmtNode | return | 0x7b8518 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b8518 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b848c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x7b84a0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 2 | 0x7b84a4 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 3 | 0x7b84a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 4 | 0x7b84ac | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 5 | 0x7b84b0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x7b84b8 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x50, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x50, 4) | inferred |
| 7 | 0x7b84b8 | if ((unique, 0x2800, 1)) goto (ram, 0x7b84dc, 1) |  | (ram, 0x7b84dc, 1), (unique, 0x2800, 1) | inferred |
| 8 | 0x7b84bc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 9 | 0x7b84c0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 10 | 0x7b84c4 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 11 | 0x7b84c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 12 | 0x7b84d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 13 | 0x7b84d4 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x7b84d8 | branch((ram, 0x7b8510, 1)) |  | (ram, 0x7b8510, 1) | inferred |
| 15 | 0x7b84e0 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x5a, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x5a, 4) | inferred |
| 16 | 0x7b84e0 | if ((unique, 0x2800, 1)) goto (ram, 0x7b8504, 1) |  | (ram, 0x7b8504, 1), (unique, 0x2800, 1) | inferred |
| 17 | 0x7b84e4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 18 | 0x7b84e8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 19 | 0x7b84ec | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 20 | 0x7b84f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 21 | 0x7b84f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x7b84f8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x7b84fc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 24 | 0x7b8500 | branch((ram, 0x7b8510, 1)) |  | (ram, 0x7b8510, 1) | inferred |
| 25 | 0x7b850c | (unique, 0x5400, 1) = int_sless((const, 0x60, 4), (register, 0x4040, 4)) | (unique, 0x5400, 1) | (const, 0x60, 4), (register, 0x4040, 4) | inferred |
| 26 | 0x7b850c | if ((unique, 0x5400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x5400, 1) | inferred |
| 27 | 0x7b850c | (unique, 0x34700, 4) = copy((const, 0x6, 4)) | (unique, 0x34700, 4) | (const, 0x6, 4) | inferred |
| 28 | 0x7b850c | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 29 | 0x7b8510 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4), (register, 0x4040, 4),... | inferred |
| 30 | 0x7b8518 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x7b8518 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7b8480\n0x7b84b8"]
    BB1["Block 1\n0x7b84dc\n0x7b84e0"]
    BB2["Block 2\n0x7b8504\n0x7b850c"]
    BB3["Block 3\n0x7b850c\n0x7b850c"]
    BB4["Block 4\n0x7b84e4\n0x7b8500"]
    BB5["Block 5\n0x7b84bc\n0x7b84d8"]
    BB6["Block 6\n0x7b8510\n0x7b8518"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b8480 | 0x7b84b8 | 0 | 2 |
| 1 | 0x7b84dc | 0x7b84e0 | 1 | 2 |
| 2 | 0x7b8504 | 0x7b850c | 1 | 2 |
| 3 | 0x7b850c | 0x7b850c | 1 | 1 |
| 4 | 0x7b84e4 | 0x7b8500 | 1 | 1 |
| 5 | 0x7b84bc | 0x7b84d8 | 1 | 1 |
| 6 | 0x7b8510 | 0x7b8518 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7b8480\n0x7b84bb"]
    BB1["Block 1\n0x7b84bc\n0x7b84db"]
    BB2["Block 2\n0x7b84dc\n0x7b84e3"]
    BB3["Block 3\n0x7b84e4\n0x7b8503"]
    BB4["Block 4\n0x7b8504\n0x7b850f"]
    BB5["Block 5\n0x7b8510\n0x7b851b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b8480 | 0x7b84bb | 15 |
| 1 | 0x7b84bc | 0x7b84db | 8 |
| 2 | 0x7b84dc | 0x7b84e3 | 2 |
| 3 | 0x7b84e4 | 0x7b8503 | 8 |
| 4 | 0x7b8504 | 0x7b850f | 3 |
| 5 | 0x7b8510 | 0x7b851b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | WaterCreatureManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRandomWaterCreatureId["GetRandomWaterCreatureId"]
    rand_callee["rand"]
    GetRandomWaterCreatureId -->|"call"| rand_callee
    rand_callee["rand"]
    GetRandomWaterCreatureId -->|"call"| rand_callee
    rand_callee["rand"]
    GetRandomWaterCreatureId -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b848c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b84bc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b84e4` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885d50` | — | — | INDIRECTION | No | Yes |
| `0x908008` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WaterCreatureManager_c::GetRandomWaterCreatureId | WaterCreatureManager_c | WRITE | Yes | Yes |

## Class Context: `WaterCreatureManager_c`

```mermaid
classDiagram
    class WaterCreatureManager_c {
        WaterCreature_c[128] m_waterCreatureItems
        List_c m_waterCreaturePool
        List_c m_waterCreatureList
        int32 m_lastUpdateTime
        Init()
        Exit()
        TryToFreeUpWaterCreatures()
        Update()
        TryToExitGroup()
    }
    note "No inheritance relations found"
```

