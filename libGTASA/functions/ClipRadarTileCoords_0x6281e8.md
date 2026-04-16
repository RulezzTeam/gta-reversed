# Function: `ClipRadarTileCoords`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6281e8` |
| **Signature** | `bool ClipRadarTileCoords(int32 * x, int32 * y)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6281e8` .. `0x62823f` |

## Function Metadata

**Comment:**

Radar.cpp:3134
DWARF DIE: b2c71b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6281e8
 * Signature: bool ClipRadarTileCoords(int32 * x, int32 * y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: int32 * | int32
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Radar.cpp:3134
   DWARF DIE: b2c71b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool ClipRadarTileCoords(int32 *x,int32 *y)

{
  int iVar1;
  bool bVar2;
  int32 iVar3;
  
                    /* Unresolved local var: bool bOffMap@[???] */
  if (*x < 0) {
    iVar3 = 0;
  }
  else {
    if (*x < 0xc) {
      bVar2 = false;
      iVar1 = *y;
      goto joined_r0x00628210;
    }
    iVar3 = 0xb;
  }
  *x = iVar3;
  bVar2 = true;
  iVar1 = *y;
joined_r0x00628210:
  if (iVar1 < 0) {
    iVar3 = 0;
  }
  else {
    if (iVar1 < 0xc) {
      return bVar2;
    }
    iVar3 = 0xb;
  }
  *y = iVar3;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6281e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x6281ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x6281ec` | **CBRANCH** | `` | `(ram, 0x628200, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6281f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 4 | `0x6281f4` | **CBRANCH** | `` | `(ram, 0x628224, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6281f8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 6 | `0x6281fc` | **BRANCH** | `` | `(ram, 0x628204, 1)` | Unconditional jump to target address |
| 7 | `0x628200` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x628204` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 9 | `0x628204` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x628208` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x62820c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 12 | `0x628210` | **INT_SLESS** | `(unique, 0x1000001c, 1)` | `(unique, 0x10000018, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x628210` | **CBRANCH** | `` | `(ram, 0x628230, 1), (unique, 0x1000001c, 1)` | Conditional branch based on boolean condition |
| 14 | `0x628210` | **MULTIEQUAL** | `(unique, 0x10000018, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x628210` | **MULTIEQUAL** | `(unique, 0x1000001d, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x628218` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000018, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 17 | `0x628218` | **CBRANCH** | `` | `(ram, 0x62823c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x62821c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 19 | `0x628220` | **BRANCH** | `` | `(ram, 0x628234, 1)` | Unconditional jump to target address |
| 20 | `0x628224` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x628228` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 22 | `0x628230` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x628234` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x628238` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4)` | Store value to memory address |
| 25 | `0x62823c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x62823c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x62823c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000001d, 1)` | Direct copy/assignment of a value |
| 28 | `0x62823c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x1000001d, 1) | ? | — | 201 | 206 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 197 | 206 | 9 |
| bVar2 | (register, 0x4000, 1) | ? | — | 198 | 206 | 8 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 204 | 178 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 57 | 204 | 147 |
| iVar1 | (unique, 0x10000018, 4) | ? | — | 30 | 204 | 174 |
| y | (register, 0x4008, 8) | ? | — | 26 | 57 | 31 |
| iVar3 | (register, 0x4040, 4) | ? | — | 23 | 174 | 151 |
| iVar3 | (register, 0x4040, 4) | ? | — | 174 | 175 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 173 | 174 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 49 | 186 | 137 |
| iVar3 | (register, 0x4040, 4) | ? | — | 186 | 187 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 185 | 186 | 1 |
| x | (register, 0x4000, 8) | ? | — | 1 | 23 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | int32 * | 1 |
| x | int32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x1000001d, 1) | 0x628210 | COPY@0x62823c |
| iVar1 | (unique, 0x10000018, 4) | 0x628210 | INT_SLESS@0x628210, INT_SLESS@0x628218 |
| iVar3 | (register, 0x4040, 4) | 0x628204 | STORE@0x628204 |
| iVar3 | (register, 0x4040, 4) | 0x628234 | STORE@0x628238 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 30

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6281e8 | — |
| block_1 | BlockNode | B1 | 0x628200 | — |
| block_2 | BlockNode | B2 | 0x6281f0 | — |
| block_3 | BlockNode | B3 | 0x6281f8 | — |
| block_4 | BlockNode | B4 | 0x628204 | — |
| block_5 | BlockNode | B5 | 0x628224 | — |
| block_6 | BlockNode | B6 | 0x628210 | — |
| block_7 | BlockNode | B7 | 0x628230 | — |
| block_8 | BlockNode | B8 | 0x628214 | — |
| block_9 | BlockNode | B9 | 0x62823c | — |
| block_10 | BlockNode | B10 | 0x62821c | — |
| block_11 | BlockNode | B11 | 0x628234 | — |
| stmt_0 | StmtNode | load | 0x6281e8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6281ec | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6281ec | 2 |
| expr_5 | ExprNode | None (ram, 0x628200, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6281f4 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6281f4 | 4 |
| expr_9 | ExprNode | None (ram, 0x628224, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6281f8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0xb, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6281fc | 6 |
| expr_13 | ExprNode | None (ram, 0x628204, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x628200 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x628204 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x628204 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x628208 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x62820c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x628210 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x10000018, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x628210 | 13 |
| expr_27 | ExprNode | None (ram, 0x628230, 1), (unique, 0x1000001c, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x628210 | 14 |
| expr_29 | ExprNode | (unique, 0x10000018, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x628210 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001d, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x628218 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000018, 4), (const, 0xc, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x628218 | 17 |
| expr_35 | ExprNode | None (ram, 0x62823c, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x62821c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0xb, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x628220 | 19 |
| expr_39 | ExprNode | None (ram, 0x628234, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x628224 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | load | 0x628228 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x628230 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x628234 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | store | 0x628238 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | return | 0x62823c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x62823c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x62823c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (unique, 0x1000001d, 1) | — | — |
| stmt_56 | StmtNode | return | 0x62823c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6281e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x6281ec | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 2 | 0x6281ec | if ((unique, 0x30c00, 1)) goto (ram, 0x628200, 1) |  | (ram, 0x628200, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x6281f4 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 4 | 0x6281f4 | if ((unique, 0x2400, 1)) goto (ram, 0x628224, 1) |  | (ram, 0x628224, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x6281f8 | (register, 0x4040, 4) = copy((const, 0xb, 4)) | (register, 0x4040, 4) | (const, 0xb, 4) | inferred |
| 6 | 0x6281fc | branch((ram, 0x628204, 1)) |  | (ram, 0x628204, 1) | inferred |
| 7 | 0x628200 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x628204 | *((register, 0x4000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 4) | exact |
| 9 | 0x628204 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 10 | 0x628208 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x62820c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 12 | 0x628210 | (unique, 0x1000001c, 1) = int_sless((unique, 0x10000018, 4), (const, 0x0, 4)) | (unique, 0x1000001c, 1) | (unique, 0x10000018, 4), (const, 0x0, 4) | inferred |
| 13 | 0x628210 | if ((unique, 0x1000001c, 1)) goto (ram, 0x628230, 1) |  | (ram, 0x628230, 1), (unique, 0x1000001c, 1) | inferred |
| 14 | 0x628210 | (unique, 0x10000018, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000018, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x628210 | (unique, 0x1000001d, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (unique, 0x1000001d, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x628218 | (unique, 0x2400, 1) = int_sless((unique, 0x10000018, 4), (const, 0xc, 4)) | (unique, 0x2400, 1) | (unique, 0x10000018, 4), (const, 0xc, 4) | inferred |
| 17 | 0x628218 | if ((unique, 0x2400, 1)) goto (ram, 0x62823c, 1) |  | (ram, 0x62823c, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x62821c | (register, 0x4040, 4) = copy((const, 0xb, 4)) | (register, 0x4040, 4) | (const, 0xb, 4) | inferred |
| 19 | 0x628220 | branch((ram, 0x628234, 1)) |  | (ram, 0x628234, 1) | inferred |
| 20 | 0x628224 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x628228 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 22 | 0x628230 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x628234 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 24 | 0x628238 | *((register, 0x4008, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | exact |
| 25 | 0x62823c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x62823c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x62823c | (register, 0x4000, 1) = copy((unique, 0x1000001d, 1)) | (register, 0x4000, 1) | (unique, 0x1000001d, 1) | inferred |
| 28 | 0x62823c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6281e8\n0x6281ec"]
    BB1["Block 1\n0x628200\n0x628200"]
    BB2["Block 2\n0x6281f0\n0x6281f4"]
    BB3["Block 3\n0x6281f8\n0x6281fc"]
    BB4["Block 4\n0x628204\n0x628210"]
    BB5["Block 5\n0x628224\n0x62822c"]
    BB6["Block 6\n0x628210\n0x628210"]
    BB7["Block 7\n0x628230\n0x628230"]
    BB8["Block 8\n0x628214\n0x628218"]
    BB9["Block 9\n0x62823c\n0x62823c"]
    BB10["Block 10\n0x62821c\n0x628220"]
    BB11["Block 11\n0x628234\n0x62823c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6281e8 | 0x6281ec | 0 | 2 |
| 1 | 0x628200 | 0x628200 | 1 | 1 |
| 2 | 0x6281f0 | 0x6281f4 | 1 | 2 |
| 3 | 0x6281f8 | 0x6281fc | 1 | 1 |
| 4 | 0x628204 | 0x628210 | 2 | 1 |
| 5 | 0x628224 | 0x62822c | 1 | 1 |
| 6 | 0x628210 | 0x628210 | 2 | 2 |
| 7 | 0x628230 | 0x628230 | 1 | 1 |
| 8 | 0x628214 | 0x628218 | 1 | 2 |
| 9 | 0x62823c | 0x62823c | 1 | 0 |
| 10 | 0x62821c | 0x628220 | 1 | 1 |
| 11 | 0x628234 | 0x62823c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6281e8\n0x6281ef"]
    BB1["Block 1\n0x6281f0\n0x6281f7"]
    BB2["Block 2\n0x6281f8\n0x6281ff"]
    BB3["Block 3\n0x628200\n0x628203"]
    BB4["Block 4\n0x628204\n0x628213"]
    BB5["Block 5\n0x628214\n0x62821b"]
    BB6["Block 6\n0x62821c\n0x628223"]
    BB7["Block 7\n0x628224\n0x62822f"]
    BB8["Block 8\n0x628230\n0x628233"]
    BB9["Block 9\n0x628234\n0x62823b"]
    BB10["Block 10\n0x62823c\n0x62823f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6281e8 | 0x6281ef | 2 |
| 1 | 0x6281f0 | 0x6281f7 | 2 |
| 2 | 0x6281f8 | 0x6281ff | 2 |
| 3 | 0x628200 | 0x628203 | 1 |
| 4 | 0x628204 | 0x628213 | 4 |
| 5 | 0x628214 | 0x62821b | 2 |
| 6 | 0x62821c | 0x628223 | 2 |
| 7 | 0x628224 | 0x62822f | 3 |
| 8 | 0x628230 | 0x628233 | 1 |
| 9 | 0x628234 | 0x62823b | 2 |
| 10 | 0x62823c | 0x62823f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 6 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | int32 * |
| parameter | x | int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a518` | — | — | INDIRECTION | No | Yes |
| `0x8d7bf8` | — | — | DATA | No | Yes |
