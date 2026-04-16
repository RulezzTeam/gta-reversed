# Function: `Shutdown`

> **Qualified Name:** `CSpecialFX::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e44a0` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSpecialFX` |
| **Class** | `CSpecialFX` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x7e44a0` .. `0x7e4503` |

## Function Metadata

**Comment:**

specialfx.cpp:643
DWARF DIE: 128ee93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e44a0
 * Qualified namespace: CSpecialFX
 * Class / struct (namespace): CSpecialFX
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x7e4504 | C3dMarkers
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 */

/* specialfx.cpp:643
   DWARF DIE: 128ee93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSpecialFX::Shutdown(void)

{
  C3dMarkers::Shutdown();
  if (gpFinishFlagTex != (RwTexture *)0x0) {
    RwTextureDestroy(gpFinishFlagTex);
    gpFinishFlagTex = (RwTexture *)0x0;
  }
                    /* Begin: inline void ShutDown(void) */
  if (CMirrors::pBuffer != (RwRaster *)0x0) {
    RwRasterDestroy(CMirrors::pBuffer);
    CMirrors::pBuffer = (RwRaster *)0x0;
  }
  if (CMirrors::pZBuffer != (RwRaster *)0x0) {
    RwRasterDestroy(CMirrors::pZBuffer);
    CMirrors::pZBuffer = (RwRaster *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e44ac` | **CALL** | `` | `(ram, 0x7e4504, 8)` | Direct function call |
| 1 | `0x7e44ac` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7e44ac` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7e44ac` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7e44bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdfe420, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7e44bc` | **CBRANCH** | `` | `(ram, 0x7e44c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7e44c0` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdfe420, 8)` | Direct function call |
| 7 | `0x7e44c0` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7e44c0` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e44c0` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e44c4` | **COPY** | `(ram, 0xdfe420, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x7e44c8` | **MULTIEQUAL** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (ram, 0xdfe420, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7e44c8` | **MULTIEQUAL** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (ram, 0xdfe640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7e44c8` | **MULTIEQUAL** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (ram, 0xdfe648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7e44d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdfe640, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x7e44d4` | **CBRANCH** | `` | `(ram, 0x7e44e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7e44d8` | **CALL** | `` | `(ram, 0x31a780, 8), (ram, 0xdfe640, 8)` | Direct function call |
| 17 | `0x7e44d8` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e44d8` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e44d8` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e44dc` | **COPY** | `(ram, 0xdfe640, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x7e44e0` | **MULTIEQUAL** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (ram, 0xdfe420, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7e44e0` | **MULTIEQUAL** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (ram, 0xdfe640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7e44e0` | **MULTIEQUAL** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (ram, 0xdfe648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7e44ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdfe648, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7e44ec` | **CBRANCH** | `` | `(ram, 0x7e44f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7e44f0` | **CALL** | `` | `(ram, 0x31a780, 8), (ram, 0xdfe648, 8)` | Direct function call |
| 27 | `0x7e44f0` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e44f0` | **INDIRECT** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e44f0` | **INDIRECT** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e44f4` | **COPY** | `(ram, 0xdfe648, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x7e44f8` | **MULTIEQUAL** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (ram, 0xdfe420, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7e44f8` | **MULTIEQUAL** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8), (ram, 0xdfe640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7e44f8` | **MULTIEQUAL** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8), (ram, 0xdfe648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7e4500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x7e4500` | **COPY** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8)` | Direct copy/assignment of a value |
| 36 | `0x7e4500` | **COPY** | `(ram, 0xdfe640, 8)` | `(ram, 0xdfe640, 8)` | Direct copy/assignment of a value |
| 37 | `0x7e4500` | **COPY** | `(ram, 0xdfe648, 8)` | `(ram, 0xdfe648, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e44a0 | — |
| block_1 | BlockNode | B1 | 0x7e44c0 | — |
| block_2 | BlockNode | B2 | 0x7e44c8 | — |
| block_3 | BlockNode | B3 | 0x7e44d8 | — |
| block_4 | BlockNode | B4 | 0x7e44e0 | — |
| block_5 | BlockNode | B5 | 0x7e44f0 | — |
| block_6 | BlockNode | B6 | 0x7e44f8 | — |
| stmt_0 | StmtNode | call | 0x7e44ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7e4504, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e44ac | 1 |
| expr_3 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e44ac | 2 |
| expr_5 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e44ac | 3 |
| expr_7 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e44bc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (ram, 0xdfe420, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7e44bc | 5 |
| expr_11 | ExprNode | None (ram, 0x7e44c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x7e44c0 | 6 |
| expr_13 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdfe420, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e44c0 | 7 |
| expr_15 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e44c0 | 8 |
| expr_17 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e44c0 | 9 |
| expr_19 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x1a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e44c4 | 10 |
| expr_21 | ExprNode | (ram, 0xdfe420, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e44c8 | 11 |
| expr_23 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8), (ram, 0xdfe420, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e44c8 | 12 |
| expr_25 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e44c8 | 13 |
| expr_27 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e44d4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (ram, 0xdfe640, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7e44d4 | 15 |
| expr_31 | ExprNode | None (ram, 0x7e44e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7e44d8 | 16 |
| expr_33 | ExprNode | None (ram, 0x31a780, 8), (ram, 0xdfe640, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e44d8 | 17 |
| expr_35 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8), (const, 0x26, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e44d8 | 18 |
| expr_37 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x26, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e44d8 | 19 |
| expr_39 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x26, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e44dc | 20 |
| expr_41 | ExprNode | (ram, 0xdfe640, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e44e0 | 21 |
| expr_43 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8), (ram, 0xdfe420, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e44e0 | 22 |
| expr_45 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e44e0 | 23 |
| expr_47 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e44ec | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (ram, 0xdfe648, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7e44ec | 25 |
| expr_51 | ExprNode | None (ram, 0x7e44f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x7e44f0 | 26 |
| expr_53 | ExprNode | None (ram, 0x31a780, 8), (ram, 0xdfe648, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e44f0 | 27 |
| expr_55 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e44f0 | 28 |
| expr_57 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e44f0 | 29 |
| expr_59 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e44f4 | 30 |
| expr_61 | ExprNode | (ram, 0xdfe648, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e44f8 | 31 |
| expr_63 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8), (ram, 0xdfe420, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e44f8 | 32 |
| expr_65 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e44f8 | 33 |
| expr_67 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | — | — |
| stmt_68 | StmtNode | return | 0x7e4500 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e4500 | 35 |
| expr_71 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e4500 | 36 |
| expr_73 | ExprNode | (ram, 0xdfe640, 8) (ram, 0xdfe640, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e4500 | 37 |
| expr_75 | ExprNode | (ram, 0xdfe648, 8) (ram, 0xdfe648, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e44ac | (ram, 0x7e4504, 8)() |  | (ram, 0x7e4504, 8) | inferred |
| 1 | 0x7e44ac | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0x11, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0x11, 4) | inferred |
| 2 | 0x7e44ac | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x11, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x11, 4) | inferred |
| 3 | 0x7e44ac | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x11, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x11, 4) | inferred |
| 4 | 0x7e44bc | (unique, 0x31600, 1) = int_notequal((ram, 0xdfe420, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdfe420, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7e44bc | if ((unique, 0x31600, 1)) goto (ram, 0x7e44c8, 1) |  | (ram, 0x7e44c8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x7e44c0 | (ram, 0x328c80, 8)((ram, 0xdfe420, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdfe420, 8) | inferred |
| 7 | 0x7e44c0 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0x1a, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0x1a, 4) | inferred |
| 8 | 0x7e44c0 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x1a, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x1a, 4) | inferred |
| 9 | 0x7e44c0 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x1a, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x1a, 4) | inferred |
| 10 | 0x7e44c4 | (ram, 0xdfe420, 8) = copy((const, 0x0, 8)) | (ram, 0xdfe420, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x7e44c8 | (ram, 0xdfe420, 8) = phi((ram, 0xdfe420, 8), (ram, 0xdfe420, 8)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (ram, 0xdfe420, 8) | inferred |
| 12 | 0x7e44c8 | (ram, 0xdfe640, 8) = phi((ram, 0xdfe640, 8), (ram, 0xdfe640, 8)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | inferred |
| 13 | 0x7e44c8 | (ram, 0xdfe648, 8) = phi((ram, 0xdfe648, 8), (ram, 0xdfe648, 8)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | inferred |
| 14 | 0x7e44d4 | (unique, 0x31600, 1) = int_notequal((ram, 0xdfe640, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdfe640, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7e44d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7e44e0, 1) |  | (ram, 0x7e44e0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7e44d8 | (ram, 0x31a780, 8)((ram, 0xdfe640, 8)) |  | (ram, 0x31a780, 8), (ram, 0xdfe640, 8) | inferred |
| 17 | 0x7e44d8 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0x26, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0x26, 4) | inferred |
| 18 | 0x7e44d8 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x26, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x26, 4) | inferred |
| 19 | 0x7e44d8 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x26, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x26, 4) | inferred |
| 20 | 0x7e44dc | (ram, 0xdfe640, 8) = copy((const, 0x0, 8)) | (ram, 0xdfe640, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x7e44e0 | (ram, 0xdfe420, 8) = phi((ram, 0xdfe420, 8), (ram, 0xdfe420, 8)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (ram, 0xdfe420, 8) | inferred |
| 22 | 0x7e44e0 | (ram, 0xdfe640, 8) = phi((ram, 0xdfe640, 8), (ram, 0xdfe640, 8)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | inferred |
| 23 | 0x7e44e0 | (ram, 0xdfe648, 8) = phi((ram, 0xdfe648, 8), (ram, 0xdfe648, 8)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | inferred |
| 24 | 0x7e44ec | (unique, 0x31600, 1) = int_notequal((ram, 0xdfe648, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdfe648, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7e44ec | if ((unique, 0x31600, 1)) goto (ram, 0x7e44f8, 1) |  | (ram, 0x7e44f8, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x7e44f0 | (ram, 0x31a780, 8)((ram, 0xdfe648, 8)) |  | (ram, 0x31a780, 8), (ram, 0xdfe648, 8) | inferred |
| 27 | 0x7e44f0 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0x32, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0x32, 4) | inferred |
| 28 | 0x7e44f0 | (ram, 0xdfe640, 8) = indirect((ram, 0xdfe640, 8), (const, 0x32, 4)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (const, 0x32, 4) | inferred |
| 29 | 0x7e44f0 | (ram, 0xdfe648, 8) = indirect((ram, 0xdfe648, 8), (const, 0x32, 4)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (const, 0x32, 4) | inferred |
| 30 | 0x7e44f4 | (ram, 0xdfe648, 8) = copy((const, 0x0, 8)) | (ram, 0xdfe648, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x7e44f8 | (ram, 0xdfe420, 8) = phi((ram, 0xdfe420, 8), (ram, 0xdfe420, 8)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (ram, 0xdfe420, 8) | inferred |
| 32 | 0x7e44f8 | (ram, 0xdfe640, 8) = phi((ram, 0xdfe640, 8), (ram, 0xdfe640, 8)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8), (ram, 0xdfe640, 8) | inferred |
| 33 | 0x7e44f8 | (ram, 0xdfe648, 8) = phi((ram, 0xdfe648, 8), (ram, 0xdfe648, 8)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8), (ram, 0xdfe648, 8) | inferred |
| 34 | 0x7e4500 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x7e4500 | (ram, 0xdfe420, 8) = copy((ram, 0xdfe420, 8)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8) | inferred |
| 36 | 0x7e4500 | (ram, 0xdfe640, 8) = copy((ram, 0xdfe640, 8)) | (ram, 0xdfe640, 8) | (ram, 0xdfe640, 8) | inferred |
| 37 | 0x7e4500 | (ram, 0xdfe648, 8) = copy((ram, 0xdfe648, 8)) | (ram, 0xdfe648, 8) | (ram, 0xdfe648, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7e44a0\n0x7e44bc"]
    BB1["Block 1\n0x7e44c0\n0x7e44c4"]
    BB2["Block 2\n0x7e44c8\n0x7e44d4"]
    BB3["Block 3\n0x7e44d8\n0x7e44dc"]
    BB4["Block 4\n0x7e44e0\n0x7e44ec"]
    BB5["Block 5\n0x7e44f0\n0x7e44f4"]
    BB6["Block 6\n0x7e44f8\n0x7e4500"]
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
| 0 | 0x7e44a0 | 0x7e44bc | 0 | 2 |
| 1 | 0x7e44c0 | 0x7e44c4 | 1 | 1 |
| 2 | 0x7e44c8 | 0x7e44d4 | 2 | 2 |
| 3 | 0x7e44d8 | 0x7e44dc | 1 | 1 |
| 4 | 0x7e44e0 | 0x7e44ec | 2 | 2 |
| 5 | 0x7e44f0 | 0x7e44f4 | 1 | 1 |
| 6 | 0x7e44f8 | 0x7e4500 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7e44a0\n0x7e44bf"]
    BB1["Block 1\n0x7e44c0\n0x7e44c7"]
    BB2["Block 2\n0x7e44c8\n0x7e44d7"]
    BB3["Block 3\n0x7e44d8\n0x7e44df"]
    BB4["Block 4\n0x7e44e0\n0x7e44ef"]
    BB5["Block 5\n0x7e44f0\n0x7e44f7"]
    BB6["Block 6\n0x7e44f8\n0x7e4503"]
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
| 0 | 0x7e44a0 | 0x7e44bf | 8 |
| 1 | 0x7e44c0 | 0x7e44c7 | 2 |
| 2 | 0x7e44c8 | 0x7e44d7 | 4 |
| 3 | 0x7e44d8 | 0x7e44df | 2 |
| 4 | 0x7e44e0 | 0x7e44ef | 4 |
| 5 | 0x7e44f0 | 0x7e44f7 | 2 |
| 6 | 0x7e44f8 | 0x7e4503 | 3 |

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
| call_arg | callee: (ram, 0x7e4504, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    Shutdown -->|"call"| RwRasterDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    Shutdown -->|"call"| RwRasterDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CSpecialFX` | `0x321c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Shutdown` | `C3dMarkers` | `0x7e4504` | `0x7e44ac` | No | No |  |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7e44c0` | No | Yes | RwTextureDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7e44d8` | No | Yes | RwRasterDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7e44f0` | No | Yes | RwRasterDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941eb0` | — | — | DATA | No | Yes |
| `0x321c0c` | CSpecialFX::Shutdown | CSpecialFX | COMPUTED_CALL | Yes | Yes |
| `0x886ba8` | — | — | INDIRECTION | No | Yes |
| `0x90c218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSpecialFX::Shutdown | CSpecialFX | WRITE | Yes | Yes |

## Class Context: `CSpecialFX`

```mermaid
classDiagram
    class CSpecialFX {
        undefined ?
        Init()
        Render()
        Update()
        Shutdown()
        Render2DFXs()
    }
    note "No inheritance relations found"
```

