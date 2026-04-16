# Function: `RsInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4ba4` |
| **Signature** | `RwBool RsInitialize(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6d4ba4` .. `0x6d4bdb` |

## Function Metadata

**Comment:**

skeleton.cpp:839
DWARF DIE: e6773b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4ba4
 * Signature: RwBool RsInitialize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psInitialize @ 0x3233a0 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* skeleton.cpp:839
   DWARF DIE: e6773b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RsInitialize(void)

{
  RwBool RVar1;
  
                    /* Unresolved local var: RwBool result@[???] */
  RsGlobal.appName = "GTA: San Andreas";
  RsGlobal.keyboard.inputDeviceType = rsKEYBOARD;
  RsGlobal.keyboard.used = 0;
  RsGlobal.keyboard.inputEventHandler = (RsInputEventHandler)0x0;
  RsGlobal.mouse.inputDeviceType = rsMOUSE;
  RsGlobal.mouse.used = 0;
  RsGlobal.mouse.inputEventHandler = (RsInputEventHandler)0x0;
  RsGlobal.maxFPS = 0x1e;
  RsGlobal.quit = 0;
  RsGlobal.screenWidth = 0x280;
  RsGlobal.screenHeight = 0x1e0;
  RsGlobal.pad.inputDeviceType = rsPAD;
  RsGlobal.pad.used = 0;
  RsGlobal.pad.inputEventHandler = (RsInputEventHandler)0x0;
  RVar1 = psInitialize();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4bc4` | **COPY** | `(ram, 0xd9b320, 8)` | `(const, 0x85ec39, 8)` | Direct copy/assignment of a value |
| 1 | `0x6d4bc8` | **COPY** | `(ram, 0xd9b348, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x6d4bc8` | **PIECE** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b344, 4), (ram, 0xd9b340, 4)` | Concatenate two values into a larger one |
| 3 | `0x6d4bc8` | **COPY** | `(ram, 0xd9b340, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x6d4bc8` | **COPY** | `(ram, 0xd9b344, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x6d4bcc` | **COPY** | `(ram, 0xd9b358, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x6d4bcc` | **PIECE** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b354, 4), (ram, 0xd9b350, 4)` | Concatenate two values into a larger one |
| 7 | `0x6d4bcc` | **COPY** | `(ram, 0xd9b350, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 8 | `0x6d4bcc` | **COPY** | `(ram, 0xd9b354, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x6d4bd0` | **PIECE** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b334, 4), (ram, 0xd9b330, 4)` | Concatenate two values into a larger one |
| 10 | `0x6d4bd0` | **COPY** | `(ram, 0xd9b330, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 11 | `0x6d4bd0` | **COPY** | `(ram, 0xd9b334, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x6d4bd0` | **PIECE** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b328, 4)` | Concatenate two values into a larger one |
| 13 | `0x6d4bd0` | **COPY** | `(ram, 0xd9b328, 4)` | `(const, 0x280, 4)` | Direct copy/assignment of a value |
| 14 | `0x6d4bd0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(const, 0x1e0, 4)` | Direct copy/assignment of a value |
| 15 | `0x6d4bd4` | **COPY** | `(ram, 0xd9b368, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x6d4bd4` | **PIECE** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b364, 4), (ram, 0xd9b360, 4)` | Concatenate two values into a larger one |
| 17 | `0x6d4bd4` | **COPY** | `(ram, 0xd9b360, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 18 | `0x6d4bd4` | **COPY** | `(ram, 0xd9b364, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x6d4bd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3233a0, 8)` | Direct function call |
| 20 | `0x6d4bd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x6d4bd8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 22 | `0x6d4bd8` | **INDIRECT** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6d4bd8` | **COPY** | `(ram, 0xd9b320, 8)` | `(ram, 0xd9b320, 8)` | Direct copy/assignment of a value |
| 24 | `0x6d4bd8` | **INDIRECT** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6d4bd8` | **COPY** | `(ram, 0xd9b328, 8)` | `(ram, 0xd9b328, 8)` | Direct copy/assignment of a value |
| 26 | `0x6d4bd8` | **INDIRECT** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6d4bd8` | **COPY** | `(ram, 0xd9b330, 8)` | `(ram, 0xd9b330, 8)` | Direct copy/assignment of a value |
| 28 | `0x6d4bd8` | **INDIRECT** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6d4bd8` | **COPY** | `(ram, 0xd9b340, 8)` | `(ram, 0xd9b340, 8)` | Direct copy/assignment of a value |
| 30 | `0x6d4bd8` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6d4bd8` | **COPY** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8)` | Direct copy/assignment of a value |
| 32 | `0x6d4bd8` | **INDIRECT** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6d4bd8` | **COPY** | `(ram, 0xd9b350, 8)` | `(ram, 0xd9b350, 8)` | Direct copy/assignment of a value |
| 34 | `0x6d4bd8` | **INDIRECT** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6d4bd8` | **COPY** | `(ram, 0xd9b358, 8)` | `(ram, 0xd9b358, 8)` | Direct copy/assignment of a value |
| 36 | `0x6d4bd8` | **INDIRECT** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6d4bd8` | **COPY** | `(ram, 0xd9b360, 8)` | `(ram, 0xd9b360, 8)` | Direct copy/assignment of a value |
| 38 | `0x6d4bd8` | **INDIRECT** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6d4bd8` | **COPY** | `(ram, 0xd9b368, 8)` | `(ram, 0xd9b368, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 44 | 59 | 15 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4ba4 | — |
| stmt_0 | StmtNode | assignment | 0x6d4bc4 | 0 |
| expr_1 | ExprNode | (ram, 0xd9b320, 8) (const, 0x85ec39, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4bc8 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b348, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d4bc8 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b344, 4), (ram, 0xd9b340, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4bc8 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b340, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d4bc8 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b344, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4bcc | 5 |
| expr_11 | ExprNode | (ram, 0xd9b358, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4bcc | 6 |
| expr_13 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b354, 4), (ram, 0xd9b350, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d4bcc | 7 |
| expr_15 | ExprNode | (ram, 0xd9b350, 4) (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4bcc | 8 |
| expr_17 | ExprNode | (ram, 0xd9b354, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4bd0 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b334, 4), (ram, 0xd9b330, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d4bd0 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b330, 4) (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d4bd0 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b334, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d4bd0 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b32c, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d4bd0 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b328, 4) (const, 0x280, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d4bd0 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b32c, 4) (const, 0x1e0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d4bd4 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b368, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4bd4 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b364, 4), (ram, 0xd9b360, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d4bd4 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b360, 4) (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d4bd4 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b364, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6d4bd8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x3233a0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x6d4bd8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d4bd8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d4bd8 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8), (const, 0x2c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d4bd8 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b320, 8) (ram, 0xd9b320, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d4bd8 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8), (const, 0x2c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d4bd8 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 8) (ram, 0xd9b328, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d4bd8 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8), (const, 0x2c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d4bd8 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b330, 8) (ram, 0xd9b330, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d4bd8 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8), (const, 0x2c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d4bd8 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b340, 8) (ram, 0xd9b340, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d4bd8 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x2c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d4bd8 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d4bd8 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8), (const, 0x2c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d4bd8 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b350, 8) (ram, 0xd9b350, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d4bd8 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8), (const, 0x2c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d4bd8 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b358, 8) (ram, 0xd9b358, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d4bd8 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8), (const, 0x2c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d4bd8 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b360, 8) (ram, 0xd9b360, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d4bd8 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8), (const, 0x2c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d4bd8 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b368, 8) (ram, 0xd9b368, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4bc4 | (ram, 0xd9b320, 8) = copy((const, 0x85ec39, 8)) | (ram, 0xd9b320, 8) | (const, 0x85ec39, 8) | inferred |
| 1 | 0x6d4bc8 | (ram, 0xd9b348, 8) = copy((const, 0x0, 8)) | (ram, 0xd9b348, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x6d4bc8 | (ram, 0xd9b340, 8) = piece((ram, 0xd9b344, 4), (ram, 0xd9b340, 4)) | (ram, 0xd9b340, 8) | (ram, 0xd9b344, 4), (ram, 0xd9b340, 4) | inferred |
| 3 | 0x6d4bc8 | (ram, 0xd9b340, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b340, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x6d4bc8 | (ram, 0xd9b344, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b344, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x6d4bcc | (ram, 0xd9b358, 8) = copy((const, 0x0, 8)) | (ram, 0xd9b358, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x6d4bcc | (ram, 0xd9b350, 8) = piece((ram, 0xd9b354, 4), (ram, 0xd9b350, 4)) | (ram, 0xd9b350, 8) | (ram, 0xd9b354, 4), (ram, 0xd9b350, 4) | inferred |
| 7 | 0x6d4bcc | (ram, 0xd9b350, 4) = copy((const, 0x1, 4)) | (ram, 0xd9b350, 4) | (const, 0x1, 4) | inferred |
| 8 | 0x6d4bcc | (ram, 0xd9b354, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b354, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x6d4bd0 | (ram, 0xd9b330, 8) = piece((ram, 0xd9b334, 4), (ram, 0xd9b330, 4)) | (ram, 0xd9b330, 8) | (ram, 0xd9b334, 4), (ram, 0xd9b330, 4) | inferred |
| 10 | 0x6d4bd0 | (ram, 0xd9b330, 4) = copy((const, 0x1e, 4)) | (ram, 0xd9b330, 4) | (const, 0x1e, 4) | inferred |
| 11 | 0x6d4bd0 | (ram, 0xd9b334, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b334, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x6d4bd0 | (ram, 0xd9b328, 8) = piece((ram, 0xd9b32c, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b32c, 4), (ram, 0xd9b328, 4) | inferred |
| 13 | 0x6d4bd0 | (ram, 0xd9b328, 4) = copy((const, 0x280, 4)) | (ram, 0xd9b328, 4) | (const, 0x280, 4) | inferred |
| 14 | 0x6d4bd0 | (ram, 0xd9b32c, 4) = copy((const, 0x1e0, 4)) | (ram, 0xd9b32c, 4) | (const, 0x1e0, 4) | inferred |
| 15 | 0x6d4bd4 | (ram, 0xd9b368, 8) = copy((const, 0x0, 8)) | (ram, 0xd9b368, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x6d4bd4 | (ram, 0xd9b360, 8) = piece((ram, 0xd9b364, 4), (ram, 0xd9b360, 4)) | (ram, 0xd9b360, 8) | (ram, 0xd9b364, 4), (ram, 0xd9b360, 4) | inferred |
| 17 | 0x6d4bd4 | (ram, 0xd9b360, 4) = copy((const, 0x2, 4)) | (ram, 0xd9b360, 4) | (const, 0x2, 4) | inferred |
| 18 | 0x6d4bd4 | (ram, 0xd9b364, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b364, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x6d4bd8 | (register, 0x4000, 4) = (ram, 0x3233a0, 8)() | (register, 0x4000, 4) | (ram, 0x3233a0, 8) | inferred |
| 20 | 0x6d4bd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x6d4bd8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 22 | 0x6d4bd8 | (ram, 0xd9b320, 8) = indirect((ram, 0xd9b320, 8), (const, 0x2c, 4)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8), (const, 0x2c, 4) | inferred |
| 23 | 0x6d4bd8 | (ram, 0xd9b320, 8) = copy((ram, 0xd9b320, 8)) | (ram, 0xd9b320, 8) | (ram, 0xd9b320, 8) | inferred |
| 24 | 0x6d4bd8 | (ram, 0xd9b328, 8) = indirect((ram, 0xd9b328, 8), (const, 0x2c, 4)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8), (const, 0x2c, 4) | inferred |
| 25 | 0x6d4bd8 | (ram, 0xd9b328, 8) = copy((ram, 0xd9b328, 8)) | (ram, 0xd9b328, 8) | (ram, 0xd9b328, 8) | inferred |
| 26 | 0x6d4bd8 | (ram, 0xd9b330, 8) = indirect((ram, 0xd9b330, 8), (const, 0x2c, 4)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8), (const, 0x2c, 4) | inferred |
| 27 | 0x6d4bd8 | (ram, 0xd9b330, 8) = copy((ram, 0xd9b330, 8)) | (ram, 0xd9b330, 8) | (ram, 0xd9b330, 8) | inferred |
| 28 | 0x6d4bd8 | (ram, 0xd9b340, 8) = indirect((ram, 0xd9b340, 8), (const, 0x2c, 4)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8), (const, 0x2c, 4) | inferred |
| 29 | 0x6d4bd8 | (ram, 0xd9b340, 8) = copy((ram, 0xd9b340, 8)) | (ram, 0xd9b340, 8) | (ram, 0xd9b340, 8) | inferred |
| 30 | 0x6d4bd8 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x2c, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x2c, 4) | inferred |
| 31 | 0x6d4bd8 | (ram, 0xd9b348, 8) = copy((ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8) | inferred |
| 32 | 0x6d4bd8 | (ram, 0xd9b350, 8) = indirect((ram, 0xd9b350, 8), (const, 0x2c, 4)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8), (const, 0x2c, 4) | inferred |
| 33 | 0x6d4bd8 | (ram, 0xd9b350, 8) = copy((ram, 0xd9b350, 8)) | (ram, 0xd9b350, 8) | (ram, 0xd9b350, 8) | inferred |
| 34 | 0x6d4bd8 | (ram, 0xd9b358, 8) = indirect((ram, 0xd9b358, 8), (const, 0x2c, 4)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8), (const, 0x2c, 4) | inferred |
| 35 | 0x6d4bd8 | (ram, 0xd9b358, 8) = copy((ram, 0xd9b358, 8)) | (ram, 0xd9b358, 8) | (ram, 0xd9b358, 8) | inferred |
| 36 | 0x6d4bd8 | (ram, 0xd9b360, 8) = indirect((ram, 0xd9b360, 8), (const, 0x2c, 4)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8), (const, 0x2c, 4) | inferred |
| 37 | 0x6d4bd8 | (ram, 0xd9b360, 8) = copy((ram, 0xd9b360, 8)) | (ram, 0xd9b360, 8) | (ram, 0xd9b360, 8) | inferred |
| 38 | 0x6d4bd8 | (ram, 0xd9b368, 8) = indirect((ram, 0xd9b368, 8), (const, 0x2c, 4)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8), (const, 0x2c, 4) | inferred |
| 39 | 0x6d4bd8 | (ram, 0xd9b368, 8) = copy((ram, 0xd9b368, 8)) | (ram, 0xd9b368, 8) | (ram, 0xd9b368, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4ba4\n0x6d4bd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4ba4 | 0x6d4bd8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4ba4\n0x6d4bdb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4ba4 | 0x6d4bdb | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3233a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsInitialize["RsInitialize"]
    RsInitialize_caller["RsInitialize"]
    RsInitialize_caller --> RsInitialize
    psInitialize_callee["psInitialize"]
    RsInitialize -->|"call"| psInitialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsInitialize` | `—` | `0x321ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psInitialize` | `—` | `0x3233a0` | `0x6d4bd8` | No | Yes | psInitialize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941e20` | — | — | DATA | No | Yes |
| `0x321aec` | RsInitialize | — | COMPUTED_CALL | Yes | Yes |
| `0x87e8d0` | — | — | INDIRECTION | No | Yes |
| `0x8e9b70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | RsInitialize | — | DATA | Yes | Yes |
