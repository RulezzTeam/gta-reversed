# Function: `Initialise`

> **Qualified Name:** `CCutsceneMgr::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569af4` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x569af4` .. `0x569b7f` |

## Function Metadata

**Comment:**

CutsceneMgr.cpp:57
DWARF DIE: 852957
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x569af4
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CDirectory @ 0x32b5f0 | CDirectory
 * TYPE: CDirectory * | CDirectory
 */

/* CutsceneMgr.cpp:57
   DWARF DIE: 852957
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::Initialise(void)

{
  CDirectory *this;
  
  ms_cutsceneLoadStatus = 0;
  ms_running = false;
  ms_animLoaded = false;
  ms_cutsceneProcessing = false;
  ms_useLodMultiplier = false;
  ms_wasCutsceneSkipped = false;
  ms_hasFileInfo = false;
  this = operator_new(0x18);
  CDirectory::CDirectory(this,0x200);
  ms_pCutsceneDir = this;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x569b3c` | **COPY** | `(ram, 0xca8920, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x569b40` | **COPY** | `(ram, 0xca8925, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x569b44` | **COPY** | `(ram, 0xca8924, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x569b48` | **COPY** | `(ram, 0xca8926, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x569b4c` | **COPY** | `(ram, 0xca8927, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x569b50` | **COPY** | `(ram, 0xca8928, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x569b54` | **COPY** | `(ram, 0xca8929, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x569b58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x18, 8)` | Direct function call |
| 8 | `0x569b58` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x569b58` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x569b58` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x569b58` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x569b58` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x569b58` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x569b58` | **INDIRECT** | `(ram, 0xca8929, 1)` | `(ram, 0xca8929, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x569b58` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x569b64` | **CALL** | `` | `(ram, 0x32b5f0, 8), (register, 0x4000, 8), (const, 0x200, 4)` | Direct function call |
| 17 | `0x569b64` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x569b64` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x569b64` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x569b64` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x569b64` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x569b64` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x569b64` | **INDIRECT** | `(ram, 0xca8929, 1)` | `(ram, 0xca8929, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x569b64` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x569b74` | **COPY** | `(ram, 0xca8930, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x569b7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x569b7c` | **COPY** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4)` | Direct copy/assignment of a value |
| 28 | `0x569b7c` | **COPY** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1)` | Direct copy/assignment of a value |
| 29 | `0x569b7c` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 30 | `0x569b7c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 31 | `0x569b7c` | **COPY** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1)` | Direct copy/assignment of a value |
| 32 | `0x569b7c` | **COPY** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1)` | Direct copy/assignment of a value |
| 33 | `0x569b7c` | **COPY** | `(ram, 0xca8929, 1)` | `(ram, 0xca8929, 1)` | Direct copy/assignment of a value |
| 34 | `0x569b7c` | **COPY** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 68 | 83 | 15 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x569af4 | — |
| stmt_0 | StmtNode | assignment | 0x569b3c | 0 |
| expr_1 | ExprNode | (ram, 0xca8920, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x569b40 | 1 |
| expr_3 | ExprNode | (ram, 0xca8925, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x569b44 | 2 |
| expr_5 | ExprNode | (ram, 0xca8924, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x569b48 | 3 |
| expr_7 | ExprNode | (ram, 0xca8926, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x569b4c | 4 |
| expr_9 | ExprNode | (ram, 0xca8927, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x569b50 | 5 |
| expr_11 | ExprNode | (ram, 0xca8928, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x569b54 | 6 |
| expr_13 | ExprNode | (ram, 0xca8929, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | call | 0x569b58 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x569b58 | 8 |
| expr_17 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x44, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x569b58 | 9 |
| expr_19 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x44, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x569b58 | 10 |
| expr_21 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x44, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x569b58 | 11 |
| expr_23 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x44, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x569b58 | 12 |
| expr_25 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (const, 0x44, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x569b58 | 13 |
| expr_27 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x44, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x569b58 | 14 |
| expr_29 | ExprNode | (ram, 0xca8929, 1) (ram, 0xca8929, 1), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x569b58 | 15 |
| expr_31 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | call | 0x569b64 | 16 |
| expr_33 | ExprNode | None (ram, 0x32b5f0, 8), (register, 0x4000, 8), (const, 0x200, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x569b64 | 17 |
| expr_35 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x48, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x569b64 | 18 |
| expr_37 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x569b64 | 19 |
| expr_39 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x569b64 | 20 |
| expr_41 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x569b64 | 21 |
| expr_43 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (const, 0x48, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x569b64 | 22 |
| expr_45 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x569b64 | 23 |
| expr_47 | ExprNode | (ram, 0xca8929, 1) (ram, 0xca8929, 1), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x569b64 | 24 |
| expr_49 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x569b74 | 25 |
| expr_51 | ExprNode | (ram, 0xca8930, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x569b7c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x569b7c | 27 |
| expr_55 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x569b7c | 28 |
| expr_57 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x569b7c | 29 |
| expr_59 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x569b7c | 30 |
| expr_61 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x569b7c | 31 |
| expr_63 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x569b7c | 32 |
| expr_65 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x569b7c | 33 |
| expr_67 | ExprNode | (ram, 0xca8929, 1) (ram, 0xca8929, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x569b7c | 34 |
| expr_69 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x569b3c | (ram, 0xca8920, 4) = copy((const, 0x0, 4)) | (ram, 0xca8920, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x569b40 | (ram, 0xca8925, 1) = copy((const, 0x0, 1)) | (ram, 0xca8925, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x569b44 | (ram, 0xca8924, 1) = copy((const, 0x0, 1)) | (ram, 0xca8924, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x569b48 | (ram, 0xca8926, 1) = copy((const, 0x0, 1)) | (ram, 0xca8926, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x569b4c | (ram, 0xca8927, 1) = copy((const, 0x0, 1)) | (ram, 0xca8927, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x569b50 | (ram, 0xca8928, 1) = copy((const, 0x0, 1)) | (ram, 0xca8928, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x569b54 | (ram, 0xca8929, 1) = copy((const, 0x0, 1)) | (ram, 0xca8929, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x569b58 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x18, 8) | inferred |
| 8 | 0x569b58 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x44, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x44, 4) | inferred |
| 9 | 0x569b58 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x44, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x44, 4) | inferred |
| 10 | 0x569b58 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x44, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x44, 4) | inferred |
| 11 | 0x569b58 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x44, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x44, 4) | inferred |
| 12 | 0x569b58 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0x44, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0x44, 4) | inferred |
| 13 | 0x569b58 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x44, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x44, 4) | inferred |
| 14 | 0x569b58 | (ram, 0xca8929, 1) = indirect((ram, 0xca8929, 1), (const, 0x44, 4)) | (ram, 0xca8929, 1) | (ram, 0xca8929, 1), (const, 0x44, 4) | inferred |
| 15 | 0x569b58 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x44, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x44, 4) | inferred |
| 16 | 0x569b64 | (ram, 0x32b5f0, 8)((register, 0x4000, 8), (const, 0x200, 4)) |  | (ram, 0x32b5f0, 8), (register, 0x4000, 8), (const, 0x200, 4) | inferred |
| 17 | 0x569b64 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x48, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x48, 4) | inferred |
| 18 | 0x569b64 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x48, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x48, 4) | inferred |
| 19 | 0x569b64 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x48, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x48, 4) | inferred |
| 20 | 0x569b64 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x48, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x48, 4) | inferred |
| 21 | 0x569b64 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0x48, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0x48, 4) | inferred |
| 22 | 0x569b64 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x48, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x48, 4) | inferred |
| 23 | 0x569b64 | (ram, 0xca8929, 1) = indirect((ram, 0xca8929, 1), (const, 0x48, 4)) | (ram, 0xca8929, 1) | (ram, 0xca8929, 1), (const, 0x48, 4) | inferred |
| 24 | 0x569b64 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x48, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x48, 4) | inferred |
| 25 | 0x569b74 | (ram, 0xca8930, 8) = copy((register, 0x4000, 8)) | (ram, 0xca8930, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x569b7c | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x569b7c | (ram, 0xca8920, 4) = copy((ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4) | inferred |
| 28 | 0x569b7c | (ram, 0xca8924, 1) = copy((ram, 0xca8924, 1)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1) | inferred |
| 29 | 0x569b7c | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 30 | 0x569b7c | (ram, 0xca8926, 1) = copy((ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1) | inferred |
| 31 | 0x569b7c | (ram, 0xca8927, 1) = copy((ram, 0xca8927, 1)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1) | inferred |
| 32 | 0x569b7c | (ram, 0xca8928, 1) = copy((ram, 0xca8928, 1)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1) | inferred |
| 33 | 0x569b7c | (ram, 0xca8929, 1) = copy((ram, 0xca8929, 1)) | (ram, 0xca8929, 1) | (ram, 0xca8929, 1) | inferred |
| 34 | 0x569b7c | (ram, 0xca8930, 8) = copy((ram, 0xca8930, 8)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x569af4\n0x569b7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569af4 | 0x569b7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x569af4\n0x569b7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x569af4 | 0x569b7f | 35 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32b5f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    operator_new_callee["operator.new"]
    Initialise -->|"call"| operator_new_callee
    CDirectory_callee["CDirectory"]
    Initialise -->|"call"| CDirectory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CCutsceneMgr` | `0x329720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x569b58` | No | Yes | operator.new |
| `CDirectory` | `CDirectory` | `0x32b5f0` | `0x569b64` | No | Yes | CDirectory |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945c40` | — | — | DATA | No | Yes |
| `0x32972c` | CCutsceneMgr::Initialise | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x876008` | — | — | INDIRECTION | No | Yes |
| `0x8c5e38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCutsceneMgr::Initialise | CCutsceneMgr | WRITE | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

