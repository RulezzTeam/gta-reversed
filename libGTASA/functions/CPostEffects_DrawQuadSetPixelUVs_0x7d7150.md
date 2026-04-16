# Function: `DrawQuadSetPixelUVs`

> **Qualified Name:** `CPostEffects::DrawQuadSetPixelUVs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d7150` |
| **Signature** | `void DrawQuadSetPixelUVs(RwReal u1, RwReal v1, RwReal u2, RwReal v2, RwReal u3, RwReal v3, RwReal u4, RwReal v4)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7d7150` .. `0x7d71a3` |

## Function Metadata

**Comment:**

PostEffects.cpp:1972
DWARF DIE: 125b47c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d7150
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void DrawQuadSetPixelUVs(RwReal u1, RwReal v1, RwReal u2, RwReal v2, RwReal u3, RwReal v3, RwReal u4, RwReal v4)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* PostEffects.cpp:1972
   DWARF DIE: 125b47c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPostEffects::DrawQuadSetPixelUVs
               (RwReal u1,RwReal v1,RwReal u2,RwReal v2,RwReal u3,RwReal v3,RwReal u4,RwReal v4)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: RwReal oosx@[???]
                       Unresolved local var: RwReal oosy@[???] */
  fVar1 = 1.0 / (float)ms_imf.sizeDrawBufferX;
  fVar2 = 1.0 / (float)ms_imf.sizeDrawBufferY;
                    /* Begin: inline void DrawQuadSetUVs(RwReal u1, RwReal v1, RwReal u2, RwReal v2,
                       RwReal u3, RwReal v3, RwReal u4, RwReal v4) */
  ms_imf.quad[0].s = fVar1 * u1;
  ms_imf.quad[0].t = fVar2 * v1;
  ms_imf.quad[1].s = fVar1 * u2;
  ms_imf.quad[1].t = fVar2 * v2;
  ms_imf.quad[2].s = fVar1 * u4;
  ms_imf.quad[2].t = fVar2 * v4;
  ms_imf.quad[3].s = fVar1 * u3;
  ms_imf.quad[3].t = fVar2 * v3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d7160` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(ram, 0xdea550, 4)` | P-code operation |
| 1 | `0x7d7164` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(ram, 0xdea554, 4)` | P-code operation |
| 2 | `0x7d7168` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(const, 0x3f800000, 4), (register, 0x5200, 4)` | Floating-point division |
| 3 | `0x7d716c` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(const, 0x3f800000, 4), (register, 0x5220, 4)` | Floating-point division |
| 4 | `0x7d7170` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5 | `0x7d7174` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5220, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 6 | `0x7d7178` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 7 | `0x7d717c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 8 | `0x7d7180` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 9 | `0x7d7184` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 10 | `0x7d7188` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 11 | `0x7d718c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 12 | `0x7d7190` | **COPY** | `(ram, 0xdea5e0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 13 | `0x7d7190` | **COPY** | `(ram, 0xdea5e4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 14 | `0x7d7194` | **COPY** | `(ram, 0xdea5fc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 15 | `0x7d7194` | **COPY** | `(ram, 0xdea600, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 16 | `0x7d7198` | **COPY** | `(ram, 0xdea618, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 17 | `0x7d7198` | **COPY** | `(ram, 0xdea61c, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 18 | `0x7d719c` | **COPY** | `(ram, 0xdea634, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 19 | `0x7d719c` | **COPY** | `(ram, 0xdea638, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 20 | `0x7d71a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x7d71a0` | **COPY** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4)` | Direct copy/assignment of a value |
| 22 | `0x7d71a0` | **COPY** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4)` | Direct copy/assignment of a value |
| 23 | `0x7d71a0` | **COPY** | `(ram, 0xdea5e0, 4)` | `(ram, 0xdea5e0, 4)` | Direct copy/assignment of a value |
| 24 | `0x7d71a0` | **COPY** | `(ram, 0xdea5e4, 4)` | `(ram, 0xdea5e4, 4)` | Direct copy/assignment of a value |
| 25 | `0x7d71a0` | **COPY** | `(ram, 0xdea5fc, 4)` | `(ram, 0xdea5fc, 4)` | Direct copy/assignment of a value |
| 26 | `0x7d71a0` | **COPY** | `(ram, 0xdea600, 4)` | `(ram, 0xdea600, 4)` | Direct copy/assignment of a value |
| 27 | `0x7d71a0` | **COPY** | `(ram, 0xdea618, 4)` | `(ram, 0xdea618, 4)` | Direct copy/assignment of a value |
| 28 | `0x7d71a0` | **COPY** | `(ram, 0xdea61c, 4)` | `(ram, 0xdea61c, 4)` | Direct copy/assignment of a value |
| 29 | `0x7d71a0` | **COPY** | `(ram, 0xdea634, 4)` | `(ram, 0xdea634, 4)` | Direct copy/assignment of a value |
| 30 | `0x7d71a0` | **COPY** | `(ram, 0xdea638, 4)` | `(ram, 0xdea638, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5220, 4) | ? | — | 35 | 75 | 40 |
| u3 | (register, 0x5080, 4) | ? | — | 60 | 60 | 0 |
| fVar1 | (register, 0x5200, 4) | ? | — | 30 | 70 | 40 |
| v2 | (register, 0x5060, 4) | ? | — | 55 | 55 | 0 |
| u4 | (register, 0x50c0, 4) | ? | — | 70 | 70 | 0 |
| v3 | (register, 0x50a0, 4) | ? | — | 65 | 65 | 0 |
| v4 | (register, 0x50e0, 4) | ? | — | 75 | 75 | 0 |
| u1 | (register, 0x5000, 4) | ? | — | 40 | 40 | 0 |
| u2 | (register, 0x5040, 4) | ? | — | 50 | 50 | 0 |
| v1 | (register, 0x5020, 4) | ? | — | 45 | 45 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| u3 | typedef RwReal float | 1 |
| v2 | typedef RwReal float | 1 |
| u4 | typedef RwReal float | 1 |
| v3 | typedef RwReal float | 1 |
| v4 | typedef RwReal float | 1 |
| u1 | typedef RwReal float | 1 |
| u2 | typedef RwReal float | 1 |
| v1 | typedef RwReal float | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 18

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d7150 | — |
| stmt_0 | StmtNode | assignment | 0x7d7160 | 0 |
| expr_1 | ExprNode | (register, 0x5200, 4) (ram, 0xdea550, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d7164 | 1 |
| expr_3 | ExprNode | (register, 0x5220, 4) (ram, 0xdea554, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d7168 | 2 |
| expr_5 | ExprNode | (register, 0x5200, 4) (const, 0x3f800000, 4), (register, 0x5200, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d716c | 3 |
| expr_7 | ExprNode | (register, 0x5220, 4) (const, 0x3f800000, 4), (register, 0x5220, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d7170 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d7174 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5220, 4), (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d7178 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d717c | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d7180 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d7184 | 9 |
| expr_19 | ExprNode | (register, 0x50a0, 4) (register, 0x5220, 4), (register, 0x50a0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d7188 | 10 |
| expr_21 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d718c | 11 |
| expr_23 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4), (register, 0x50e0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d7190 | 12 |
| expr_25 | ExprNode | (ram, 0xdea5e0, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d7190 | 13 |
| expr_27 | ExprNode | (ram, 0xdea5e4, 4) (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d7194 | 14 |
| expr_29 | ExprNode | (ram, 0xdea5fc, 4) (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d7194 | 15 |
| expr_31 | ExprNode | (ram, 0xdea600, 4) (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d7198 | 16 |
| expr_33 | ExprNode | (ram, 0xdea618, 4) (register, 0x50c0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d7198 | 17 |
| expr_35 | ExprNode | (ram, 0xdea61c, 4) (register, 0x50e0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d719c | 18 |
| expr_37 | ExprNode | (ram, 0xdea634, 4) (register, 0x5080, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d719c | 19 |
| expr_39 | ExprNode | (ram, 0xdea638, 4) (register, 0x50a0, 4) | — | — |
| stmt_40 | StmtNode | return | 0x7d71a0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d71a0 | 21 |
| expr_43 | ExprNode | (ram, 0xdea550, 4) (ram, 0xdea550, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d71a0 | 22 |
| expr_45 | ExprNode | (ram, 0xdea554, 4) (ram, 0xdea554, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d71a0 | 23 |
| expr_47 | ExprNode | (ram, 0xdea5e0, 4) (ram, 0xdea5e0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d71a0 | 24 |
| expr_49 | ExprNode | (ram, 0xdea5e4, 4) (ram, 0xdea5e4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d71a0 | 25 |
| expr_51 | ExprNode | (ram, 0xdea5fc, 4) (ram, 0xdea5fc, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d71a0 | 26 |
| expr_53 | ExprNode | (ram, 0xdea600, 4) (ram, 0xdea600, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d71a0 | 27 |
| expr_55 | ExprNode | (ram, 0xdea618, 4) (ram, 0xdea618, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d71a0 | 28 |
| expr_57 | ExprNode | (ram, 0xdea61c, 4) (ram, 0xdea61c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d71a0 | 29 |
| expr_59 | ExprNode | (ram, 0xdea634, 4) (ram, 0xdea634, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d71a0 | 30 |
| expr_61 | ExprNode | (ram, 0xdea638, 4) (ram, 0xdea638, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d7160 | (register, 0x5200, 4) = int2float((ram, 0xdea550, 4)) | (register, 0x5200, 4) | (ram, 0xdea550, 4) | inferred |
| 1 | 0x7d7164 | (register, 0x5220, 4) = int2float((ram, 0xdea554, 4)) | (register, 0x5220, 4) | (ram, 0xdea554, 4) | inferred |
| 2 | 0x7d7168 | (register, 0x5200, 4) = float_div((const, 0x3f800000, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (const, 0x3f800000, 4), (register, 0x5200, 4) | inferred |
| 3 | 0x7d716c | (register, 0x5220, 4) = float_div((const, 0x3f800000, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (const, 0x3f800000, 4), (register, 0x5220, 4) | inferred |
| 4 | 0x7d7170 | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x7d7174 | (register, 0x5020, 4) = float_mult((register, 0x5220, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5220, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x7d7178 | (register, 0x5040, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 7 | 0x7d717c | (register, 0x5060, 4) = float_mult((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 8 | 0x7d7180 | (register, 0x5080, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 9 | 0x7d7184 | (register, 0x50a0, 4) = float_mult((register, 0x5220, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4), (register, 0x50a0, 4) | inferred |
| 10 | 0x7d7188 | (register, 0x50c0, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 11 | 0x7d718c | (register, 0x50e0, 4) = float_mult((register, 0x5220, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 12 | 0x7d7190 | (ram, 0xdea5e0, 4) = copy((register, 0x5000, 4)) | (ram, 0xdea5e0, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x7d7190 | (ram, 0xdea5e4, 4) = copy((register, 0x5020, 4)) | (ram, 0xdea5e4, 4) | (register, 0x5020, 4) | inferred |
| 14 | 0x7d7194 | (ram, 0xdea5fc, 4) = copy((register, 0x5040, 4)) | (ram, 0xdea5fc, 4) | (register, 0x5040, 4) | inferred |
| 15 | 0x7d7194 | (ram, 0xdea600, 4) = copy((register, 0x5060, 4)) | (ram, 0xdea600, 4) | (register, 0x5060, 4) | inferred |
| 16 | 0x7d7198 | (ram, 0xdea618, 4) = copy((register, 0x50c0, 4)) | (ram, 0xdea618, 4) | (register, 0x50c0, 4) | inferred |
| 17 | 0x7d7198 | (ram, 0xdea61c, 4) = copy((register, 0x50e0, 4)) | (ram, 0xdea61c, 4) | (register, 0x50e0, 4) | inferred |
| 18 | 0x7d719c | (ram, 0xdea634, 4) = copy((register, 0x5080, 4)) | (ram, 0xdea634, 4) | (register, 0x5080, 4) | inferred |
| 19 | 0x7d719c | (ram, 0xdea638, 4) = copy((register, 0x50a0, 4)) | (ram, 0xdea638, 4) | (register, 0x50a0, 4) | inferred |
| 20 | 0x7d71a0 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x7d71a0 | (ram, 0xdea550, 4) = copy((ram, 0xdea550, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4) | inferred |
| 22 | 0x7d71a0 | (ram, 0xdea554, 4) = copy((ram, 0xdea554, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4) | inferred |
| 23 | 0x7d71a0 | (ram, 0xdea5e0, 4) = copy((ram, 0xdea5e0, 4)) | (ram, 0xdea5e0, 4) | (ram, 0xdea5e0, 4) | inferred |
| 24 | 0x7d71a0 | (ram, 0xdea5e4, 4) = copy((ram, 0xdea5e4, 4)) | (ram, 0xdea5e4, 4) | (ram, 0xdea5e4, 4) | inferred |
| 25 | 0x7d71a0 | (ram, 0xdea5fc, 4) = copy((ram, 0xdea5fc, 4)) | (ram, 0xdea5fc, 4) | (ram, 0xdea5fc, 4) | inferred |
| 26 | 0x7d71a0 | (ram, 0xdea600, 4) = copy((ram, 0xdea600, 4)) | (ram, 0xdea600, 4) | (ram, 0xdea600, 4) | inferred |
| 27 | 0x7d71a0 | (ram, 0xdea618, 4) = copy((ram, 0xdea618, 4)) | (ram, 0xdea618, 4) | (ram, 0xdea618, 4) | inferred |
| 28 | 0x7d71a0 | (ram, 0xdea61c, 4) = copy((ram, 0xdea61c, 4)) | (ram, 0xdea61c, 4) | (ram, 0xdea61c, 4) | inferred |
| 29 | 0x7d71a0 | (ram, 0xdea634, 4) = copy((ram, 0xdea634, 4)) | (ram, 0xdea634, 4) | (ram, 0xdea634, 4) | inferred |
| 30 | 0x7d71a0 | (ram, 0xdea638, 4) = copy((ram, 0xdea638, 4)) | (ram, 0xdea638, 4) | (ram, 0xdea638, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7150\n0x7d71a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d7150 | 0x7d71a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7150\n0x7d71a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d7150 | 0x7d71a3 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | u3 | typedef RwReal float |
| parameter | v2 | typedef RwReal float |
| parameter | u4 | typedef RwReal float |
| parameter | v3 | typedef RwReal float |
| parameter | v4 | typedef RwReal float |
| parameter | u1 | typedef RwReal float |
| parameter | u2 | typedef RwReal float |
| parameter | v1 | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886758` | — | — | INDIRECTION | No | Yes |
| `0x90ada8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPostEffects::DrawQuadSetPixelUVs | CPostEffects | DATA | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

