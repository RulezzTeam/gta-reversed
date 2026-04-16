# Function: `Shutdown`

> **Qualified Name:** `CWaterLevel::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b9894` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x7b9894` .. `0x7b98f3` |

## Function Metadata

**Comment:**

WaterLevel.cpp:893
DWARF DIE: 11e45e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b9894
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 */

/* WaterLevel.cpp:893
   DWARF DIE: 11e45e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::Shutdown(void)

{
  if (gpWaterTex != (RwTexture *)0x0) {
    RwTextureDestroy(gpWaterTex);
    gpWaterTex = (RwTexture *)0x0;
  }
  if (gpSeaBedTex != (RwTexture *)0x0) {
    RwTextureDestroy(gpSeaBedTex);
    gpSeaBedTex = (RwTexture *)0x0;
  }
  if (gpWaterWakeTex != (RwTexture *)0x0) {
    RwTextureDestroy(gpWaterWakeTex);
    gpWaterWakeTex = (RwTexture *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b98ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdbd068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7b98ac` | **CBRANCH** | `` | `(ram, 0x7b98b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7b98b0` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdbd068, 8)` | Direct function call |
| 3 | `0x7b98b0` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7b98b0` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7b98b0` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7b98b4` | **COPY** | `(ram, 0xdbd068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x7b98b8` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7b98b8` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7b98b8` | **MULTIEQUAL** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (ram, 0xdbd078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7b98c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdbd070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7b98c4` | **CBRANCH** | `` | `(ram, 0x7b98d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7b98c8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdbd070, 8)` | Direct function call |
| 13 | `0x7b98c8` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7b98c8` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7b98c8` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7b98cc` | **COPY** | `(ram, 0xdbd070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x7b98d0` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7b98d0` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7b98d0` | **MULTIEQUAL** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (ram, 0xdbd078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7b98dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdbd078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x7b98dc` | **CBRANCH** | `` | `(ram, 0x7b98e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7b98e0` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdbd078, 8)` | Direct function call |
| 23 | `0x7b98e0` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7b98e0` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7b98e0` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7b98e4` | **COPY** | `(ram, 0xdbd078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x7b98e8` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7b98e8` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7b98e8` | **MULTIEQUAL** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (ram, 0xdbd078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7b98f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x7b98f0` | **COPY** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8)` | Direct copy/assignment of a value |
| 32 | `0x7b98f0` | **COPY** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8)` | Direct copy/assignment of a value |
| 33 | `0x7b98f0` | **COPY** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b9894 | — |
| block_1 | BlockNode | B1 | 0x7b98b0 | — |
| block_2 | BlockNode | B2 | 0x7b98b8 | — |
| block_3 | BlockNode | B3 | 0x7b98c8 | — |
| block_4 | BlockNode | B4 | 0x7b98d0 | — |
| block_5 | BlockNode | B5 | 0x7b98e0 | — |
| block_6 | BlockNode | B6 | 0x7b98e8 | — |
| stmt_0 | StmtNode | assignment | 0x7b98ac | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xdbd068, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7b98ac | 1 |
| expr_3 | ExprNode | None (ram, 0x7b98b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7b98b0 | 2 |
| expr_5 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdbd068, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b98b0 | 3 |
| expr_7 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b98b0 | 4 |
| expr_9 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b98b0 | 5 |
| expr_11 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b98b4 | 6 |
| expr_13 | ExprNode | (ram, 0xdbd068, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b98b8 | 7 |
| expr_15 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (ram, 0xdbd068, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b98b8 | 8 |
| expr_17 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8), (ram, 0xdbd070, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b98b8 | 9 |
| expr_19 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b98c4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (ram, 0xdbd070, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7b98c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x7b98d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x7b98c8 | 12 |
| expr_25 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdbd070, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b98c8 | 13 |
| expr_27 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b98c8 | 14 |
| expr_29 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b98c8 | 15 |
| expr_31 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b98cc | 16 |
| expr_33 | ExprNode | (ram, 0xdbd070, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b98d0 | 17 |
| expr_35 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (ram, 0xdbd068, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b98d0 | 18 |
| expr_37 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8), (ram, 0xdbd070, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b98d0 | 19 |
| expr_39 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b98dc | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (ram, 0xdbd078, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7b98dc | 21 |
| expr_43 | ExprNode | None (ram, 0x7b98e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x7b98e0 | 22 |
| expr_45 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdbd078, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b98e0 | 23 |
| expr_47 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b98e0 | 24 |
| expr_49 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8), (const, 0x30, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b98e0 | 25 |
| expr_51 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b98e4 | 26 |
| expr_53 | ExprNode | (ram, 0xdbd078, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b98e8 | 27 |
| expr_55 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (ram, 0xdbd068, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b98e8 | 28 |
| expr_57 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8), (ram, 0xdbd070, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b98e8 | 29 |
| expr_59 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | — | — |
| stmt_60 | StmtNode | return | 0x7b98f0 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b98f0 | 31 |
| expr_63 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b98f0 | 32 |
| expr_65 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b98f0 | 33 |
| expr_67 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b98ac | (unique, 0x31600, 1) = int_notequal((ram, 0xdbd068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdbd068, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7b98ac | if ((unique, 0x31600, 1)) goto (ram, 0x7b98b8, 1) |  | (ram, 0x7b98b8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7b98b0 | (ram, 0x328c80, 8)((ram, 0xdbd068, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdbd068, 8) | inferred |
| 3 | 0x7b98b0 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x18, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x18, 4) | inferred |
| 4 | 0x7b98b0 | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0x18, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0x18, 4) | inferred |
| 5 | 0x7b98b0 | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0x18, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0x18, 4) | inferred |
| 6 | 0x7b98b4 | (ram, 0xdbd068, 8) = copy((const, 0x0, 8)) | (ram, 0xdbd068, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x7b98b8 | (ram, 0xdbd068, 8) = phi((ram, 0xdbd068, 8), (ram, 0xdbd068, 8)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (ram, 0xdbd068, 8) | inferred |
| 8 | 0x7b98b8 | (ram, 0xdbd070, 8) = phi((ram, 0xdbd070, 8), (ram, 0xdbd070, 8)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (ram, 0xdbd070, 8) | inferred |
| 9 | 0x7b98b8 | (ram, 0xdbd078, 8) = phi((ram, 0xdbd078, 8), (ram, 0xdbd078, 8)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | inferred |
| 10 | 0x7b98c4 | (unique, 0x31600, 1) = int_notequal((ram, 0xdbd070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdbd070, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7b98c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7b98d0, 1) |  | (ram, 0x7b98d0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x7b98c8 | (ram, 0x328c80, 8)((ram, 0xdbd070, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdbd070, 8) | inferred |
| 13 | 0x7b98c8 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x24, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x24, 4) | inferred |
| 14 | 0x7b98c8 | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0x24, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0x24, 4) | inferred |
| 15 | 0x7b98c8 | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0x24, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0x24, 4) | inferred |
| 16 | 0x7b98cc | (ram, 0xdbd070, 8) = copy((const, 0x0, 8)) | (ram, 0xdbd070, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x7b98d0 | (ram, 0xdbd068, 8) = phi((ram, 0xdbd068, 8), (ram, 0xdbd068, 8)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (ram, 0xdbd068, 8) | inferred |
| 18 | 0x7b98d0 | (ram, 0xdbd070, 8) = phi((ram, 0xdbd070, 8), (ram, 0xdbd070, 8)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (ram, 0xdbd070, 8) | inferred |
| 19 | 0x7b98d0 | (ram, 0xdbd078, 8) = phi((ram, 0xdbd078, 8), (ram, 0xdbd078, 8)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | inferred |
| 20 | 0x7b98dc | (unique, 0x31600, 1) = int_notequal((ram, 0xdbd078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdbd078, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7b98dc | if ((unique, 0x31600, 1)) goto (ram, 0x7b98e8, 1) |  | (ram, 0x7b98e8, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x7b98e0 | (ram, 0x328c80, 8)((ram, 0xdbd078, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdbd078, 8) | inferred |
| 23 | 0x7b98e0 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x30, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x30, 4) | inferred |
| 24 | 0x7b98e0 | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0x30, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0x30, 4) | inferred |
| 25 | 0x7b98e0 | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0x30, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0x30, 4) | inferred |
| 26 | 0x7b98e4 | (ram, 0xdbd078, 8) = copy((const, 0x0, 8)) | (ram, 0xdbd078, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x7b98e8 | (ram, 0xdbd068, 8) = phi((ram, 0xdbd068, 8), (ram, 0xdbd068, 8)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (ram, 0xdbd068, 8) | inferred |
| 28 | 0x7b98e8 | (ram, 0xdbd070, 8) = phi((ram, 0xdbd070, 8), (ram, 0xdbd070, 8)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (ram, 0xdbd070, 8) | inferred |
| 29 | 0x7b98e8 | (ram, 0xdbd078, 8) = phi((ram, 0xdbd078, 8), (ram, 0xdbd078, 8)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | inferred |
| 30 | 0x7b98f0 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x7b98f0 | (ram, 0xdbd068, 8) = copy((ram, 0xdbd068, 8)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8) | inferred |
| 32 | 0x7b98f0 | (ram, 0xdbd070, 8) = copy((ram, 0xdbd070, 8)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8) | inferred |
| 33 | 0x7b98f0 | (ram, 0xdbd078, 8) = copy((ram, 0xdbd078, 8)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7b9894\n0x7b98ac"]
    BB1["Block 1\n0x7b98b0\n0x7b98b4"]
    BB2["Block 2\n0x7b98b8\n0x7b98c4"]
    BB3["Block 3\n0x7b98c8\n0x7b98cc"]
    BB4["Block 4\n0x7b98d0\n0x7b98dc"]
    BB5["Block 5\n0x7b98e0\n0x7b98e4"]
    BB6["Block 6\n0x7b98e8\n0x7b98f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b9894 | 0x7b98ac | 0 | 2 |
| 1 | 0x7b98b0 | 0x7b98b4 | 1 | 1 |
| 2 | 0x7b98b8 | 0x7b98c4 | 2 | 2 |
| 3 | 0x7b98c8 | 0x7b98cc | 1 | 1 |
| 4 | 0x7b98d0 | 0x7b98dc | 2 | 2 |
| 5 | 0x7b98e0 | 0x7b98e4 | 1 | 1 |
| 6 | 0x7b98e8 | 0x7b98f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7b9894\n0x7b98af"]
    BB1["Block 1\n0x7b98b0\n0x7b98b7"]
    BB2["Block 2\n0x7b98b8\n0x7b98c7"]
    BB3["Block 3\n0x7b98c8\n0x7b98cf"]
    BB4["Block 4\n0x7b98d0\n0x7b98df"]
    BB5["Block 5\n0x7b98e0\n0x7b98e7"]
    BB6["Block 6\n0x7b98e8\n0x7b98f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b9894 | 0x7b98af | 7 |
| 1 | 0x7b98b0 | 0x7b98b7 | 2 |
| 2 | 0x7b98b8 | 0x7b98c7 | 4 |
| 3 | 0x7b98c8 | 0x7b98cf | 2 |
| 4 | 0x7b98d0 | 0x7b98df | 4 |
| 5 | 0x7b98e0 | 0x7b98e7 | 2 |
| 6 | 0x7b98e8 | 0x7b98f3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CWaterLevel` | `0x32f210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7b98b0` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7b98c8` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7b98e0` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9489b8` | — | — | DATA | No | Yes |
| `0x32f21c` | CWaterLevel::Shutdown | CWaterLevel | COMPUTED_CALL | Yes | Yes |
| `0x885da0` | — | — | INDIRECTION | No | Yes |
| `0x908178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWaterLevel::Shutdown | CWaterLevel | WRITE | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

