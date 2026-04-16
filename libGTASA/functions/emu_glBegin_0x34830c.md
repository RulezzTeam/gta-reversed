# Function: `emu_glBegin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34830c` |
| **Signature** | `void emu_glBegin(GLenum mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x34830c` .. `0x34839b` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:70
DWARF DIE: 3d4fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34830c
 * Signature: void emu_glBegin(GLenum mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

/* EmuImmRendering.cpp:70
   DWARF DIE: 3d4fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glBegin(GLenum mode)

{
  if (!storageInited) {
    memset(&Imm,0,0x80);
    storageInited = true;
  }
  curEmulatorStateFlags = curEmulatorStateFlags | 0x40000000;
                    /* Begin: inline void Reset(EmuTypeBuffer * this) */
  Imm.field_0.field_0.VertexArray.num = 0;
  Imm.field_0.field_0.VertexArray.typeSize = 0;
  Imm.field_0.field_0.VertexArray.type = VAF_Float;
                    /* Begin: inline void Reset(EmuTypeBuffer * this) */
  Imm.field_0.field_0.ColorArray.num = 0;
  Imm.field_0.field_0.ColorArray.typeSize = 0;
  Imm.field_0.field_0.ColorArray.type = VAF_Float;
                    /* Begin: inline void Reset(EmuTypeBuffer * this) */
  Imm.field_0.field_0.TexCoordArray.num = 0;
  Imm.field_0.field_0.TexCoordArray.typeSize = 0;
  Imm.field_0.field_0.TexCoordArray.type = VAF_Float;
                    /* Begin: inline void Reset(EmuTypeBuffer * this) */
  Imm.field_0.field_0.NormalArray.num = 0;
  Imm.field_0.field_0.NormalArray.typeSize = 0;
  Imm.field_0.field_0.NormalArray.type = VAF_Float;
  ImmArrayMode = mode;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x348328` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0x990258, 1)` | Boolean NOT (logical negation) |
| 1 | `0x348328` | **CBRANCH** | `` | `(ram, 0x348348, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34833c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000000a, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 3 | `0x34833c` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x34833c` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x34833c` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x34833c` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x34833c` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x34833c` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x34833c` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x34833c` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x34833c` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x34833c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x34833c` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x34833c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x34833c` | **INDIRECT** | `(ram, 0x990258, 1)` | `(ram, 0x990258, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x34833c` | **INDIRECT** | `(ram, 0x99025c, 4)` | `(ram, 0x99025c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x34833c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x34833c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9901d8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x348344` | **COPY** | `(ram, 0x990258, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x348348` | **MULTIEQUAL** | `(ram, 0x990258, 1)` | `(ram, 0x990258, 1), (ram, 0x990258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x348348` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x348354` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944ac, 4), (const, 0x40000000, 4)` | Bitwise OR |
| 23 | `0x348358` | **COPY** | `(ram, 0x9944ac, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 24 | `0x348370` | **COPY** | `(ram, 0x9901e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x348374` | **COPY** | `(ram, 0x9901ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x348374` | **COPY** | `(ram, 0x9901f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x348378` | **COPY** | `(ram, 0x990244, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x34837c` | **COPY** | `(ram, 0x99024c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x34837c` | **COPY** | `(ram, 0x990250, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x348380` | **COPY** | `(ram, 0x990204, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x348384` | **COPY** | `(ram, 0x99020c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x348384` | **COPY** | `(ram, 0x990210, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x348388` | **COPY** | `(ram, 0x990224, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x34838c` | **COPY** | `(ram, 0x99022c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x34838c` | **COPY** | `(ram, 0x990230, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x348390` | **COPY** | `(ram, 0x99025c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 37 | `0x348398` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x348398` | **COPY** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 39 | `0x348398` | **COPY** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4)` | Direct copy/assignment of a value |
| 40 | `0x348398` | **COPY** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4)` | Direct copy/assignment of a value |
| 41 | `0x348398` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 42 | `0x348398` | **COPY** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4)` | Direct copy/assignment of a value |
| 43 | `0x348398` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |
| 44 | `0x348398` | **COPY** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4)` | Direct copy/assignment of a value |
| 45 | `0x348398` | **COPY** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4)` | Direct copy/assignment of a value |
| 46 | `0x348398` | **COPY** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4)` | Direct copy/assignment of a value |
| 47 | `0x348398` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 48 | `0x348398` | **COPY** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4)` | Direct copy/assignment of a value |
| 49 | `0x348398` | **COPY** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |
| 50 | `0x348398` | **COPY** | `(ram, 0x990258, 1)` | `(ram, 0x990258, 1)` | Direct copy/assignment of a value |
| 51 | `0x348398` | **COPY** | `(ram, 0x99025c, 4)` | `(ram, 0x99025c, 4)` | Direct copy/assignment of a value |
| 52 | `0x348398` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mode | (register, 0x4000, 4) | ? | — | 107 | 107 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mode | typedef GLenum uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34830c | — |
| block_1 | BlockNode | B1 | 0x34832c | — |
| block_2 | BlockNode | B2 | 0x348348 | — |
| stmt_0 | StmtNode | assignment | 0x348328 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0x990258, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x348328 | 1 |
| expr_3 | ExprNode | None (ram, 0x348348, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | call | 0x34833c | 2 |
| expr_5 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000000a, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x34833c | 3 |
| expr_7 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34833c | 4 |
| expr_9 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34833c | 5 |
| expr_11 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34833c | 6 |
| expr_13 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34833c | 7 |
| expr_15 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34833c | 8 |
| expr_17 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34833c | 9 |
| expr_19 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34833c | 10 |
| expr_21 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34833c | 11 |
| expr_23 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34833c | 12 |
| expr_25 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34833c | 13 |
| expr_27 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34833c | 14 |
| expr_29 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34833c | 15 |
| expr_31 | ExprNode | (ram, 0x990258, 1) (ram, 0x990258, 1), (const, 0x23, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34833c | 16 |
| expr_33 | ExprNode | (ram, 0x99025c, 4) (ram, 0x99025c, 4), (const, 0x23, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34833c | 17 |
| expr_35 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x23, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34833c | 18 |
| expr_37 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9901d8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x348344 | 19 |
| expr_39 | ExprNode | (ram, 0x990258, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x348348 | 20 |
| expr_41 | ExprNode | (ram, 0x990258, 1) (ram, 0x990258, 1), (ram, 0x990258, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x348348 | 21 |
| expr_43 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x348354 | 22 |
| expr_45 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944ac, 4), (const, 0x40000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x348358 | 23 |
| expr_47 | ExprNode | (ram, 0x9944ac, 4) (unique, 0x59b00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x348370 | 24 |
| expr_49 | ExprNode | (ram, 0x9901e4, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x348374 | 25 |
| expr_51 | ExprNode | (ram, 0x9901ec, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x348374 | 26 |
| expr_53 | ExprNode | (ram, 0x9901f0, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x348378 | 27 |
| expr_55 | ExprNode | (ram, 0x990244, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34837c | 28 |
| expr_57 | ExprNode | (ram, 0x99024c, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34837c | 29 |
| expr_59 | ExprNode | (ram, 0x990250, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x348380 | 30 |
| expr_61 | ExprNode | (ram, 0x990204, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x348384 | 31 |
| expr_63 | ExprNode | (ram, 0x99020c, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x348384 | 32 |
| expr_65 | ExprNode | (ram, 0x990210, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x348388 | 33 |
| expr_67 | ExprNode | (ram, 0x990224, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34838c | 34 |
| expr_69 | ExprNode | (ram, 0x99022c, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34838c | 35 |
| expr_71 | ExprNode | (ram, 0x990230, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x348390 | 36 |
| expr_73 | ExprNode | (ram, 0x99025c, 4) (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | return | 0x348398 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x348398 | 38 |
| expr_77 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x348398 | 39 |
| expr_79 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x348398 | 40 |
| expr_81 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x348398 | 41 |
| expr_83 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x348398 | 42 |
| expr_85 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x348398 | 43 |
| expr_87 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x348398 | 44 |
| expr_89 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x348398 | 45 |
| expr_91 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x348398 | 46 |
| expr_93 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x348398 | 47 |
| expr_95 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x348398 | 48 |
| expr_97 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x348398 | 49 |
| expr_99 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x348398 | 50 |
| expr_101 | ExprNode | (ram, 0x990258, 1) (ram, 0x990258, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x348398 | 51 |
| expr_103 | ExprNode | (ram, 0x99025c, 4) (ram, 0x99025c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x348398 | 52 |
| expr_105 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x348328 | (unique, 0x31300, 1) = bool_negate((ram, 0x990258, 1)) | (unique, 0x31300, 1) | (ram, 0x990258, 1) | inferred |
| 1 | 0x348328 | if ((unique, 0x31300, 1)) goto (ram, 0x348348, 1) |  | (ram, 0x348348, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x34833c | (ram, 0x31fff0, 8)((unique, 0x1000000a, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000000a, 8), (const, 0x0, 4), (cons... | inferred |
| 3 | 0x34833c | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x23, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x23, 4) | inferred |
| 4 | 0x34833c | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0x23, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0x23, 4) | inferred |
| 5 | 0x34833c | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x23, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x23, 4) | inferred |
| 6 | 0x34833c | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x23, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x23, 4) | inferred |
| 7 | 0x34833c | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0x23, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0x23, 4) | inferred |
| 8 | 0x34833c | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x23, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x23, 4) | inferred |
| 9 | 0x34833c | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x23, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x23, 4) | inferred |
| 10 | 0x34833c | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0x23, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0x23, 4) | inferred |
| 11 | 0x34833c | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x23, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x23, 4) | inferred |
| 12 | 0x34833c | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x23, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x23, 4) | inferred |
| 13 | 0x34833c | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0x23, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0x23, 4) | inferred |
| 14 | 0x34833c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x23, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x23, 4) | inferred |
| 15 | 0x34833c | (ram, 0x990258, 1) = indirect((ram, 0x990258, 1), (const, 0x23, 4)) | (ram, 0x990258, 1) | (ram, 0x990258, 1), (const, 0x23, 4) | inferred |
| 16 | 0x34833c | (ram, 0x99025c, 4) = indirect((ram, 0x99025c, 4), (const, 0x23, 4)) | (ram, 0x99025c, 4) | (ram, 0x99025c, 4), (const, 0x23, 4) | inferred |
| 17 | 0x34833c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x23, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x23, 4) | inferred |
| 18 | 0x34833c | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9901d8, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9901d8, 8) | inferred |
| 19 | 0x348344 | (ram, 0x990258, 1) = copy((const, 0x1, 1)) | (ram, 0x990258, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x348348 | (ram, 0x990258, 1) = phi((ram, 0x990258, 1), (ram, 0x990258, 1)) | (ram, 0x990258, 1) | (ram, 0x990258, 1), (ram, 0x990258, 1) | inferred |
| 21 | 0x348348 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 22 | 0x348354 | (unique, 0x59b00, 4) = int_or((ram, 0x9944ac, 4), (const, 0x40000000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944ac, 4), (const, 0x40000000, 4) | inferred |
| 23 | 0x348358 | (ram, 0x9944ac, 4) = copy((unique, 0x59b00, 4)) | (ram, 0x9944ac, 4) | (unique, 0x59b00, 4) | inferred |
| 24 | 0x348370 | (ram, 0x9901e4, 4) = copy((const, 0x0, 4)) | (ram, 0x9901e4, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x348374 | (ram, 0x9901ec, 4) = copy((const, 0x0, 4)) | (ram, 0x9901ec, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x348374 | (ram, 0x9901f0, 4) = copy((const, 0x0, 4)) | (ram, 0x9901f0, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x348378 | (ram, 0x990244, 4) = copy((const, 0x0, 4)) | (ram, 0x990244, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x34837c | (ram, 0x99024c, 4) = copy((const, 0x0, 4)) | (ram, 0x99024c, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x34837c | (ram, 0x990250, 4) = copy((const, 0x0, 4)) | (ram, 0x990250, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x348380 | (ram, 0x990204, 4) = copy((const, 0x0, 4)) | (ram, 0x990204, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x348384 | (ram, 0x99020c, 4) = copy((const, 0x0, 4)) | (ram, 0x99020c, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x348384 | (ram, 0x990210, 4) = copy((const, 0x0, 4)) | (ram, 0x990210, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x348388 | (ram, 0x990224, 4) = copy((const, 0x0, 4)) | (ram, 0x990224, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x34838c | (ram, 0x99022c, 4) = copy((const, 0x0, 4)) | (ram, 0x99022c, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x34838c | (ram, 0x990230, 4) = copy((const, 0x0, 4)) | (ram, 0x990230, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x348390 | (ram, 0x99025c, 4) = copy((register, 0x4000, 4)) | (ram, 0x99025c, 4) | (register, 0x4000, 4) | inferred |
| 37 | 0x348398 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x348398 | (ram, 0x9901e4, 4) = copy((ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4) | inferred |
| 39 | 0x348398 | (ram, 0x9901ec, 4) = copy((ram, 0x9901ec, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4) | inferred |
| 40 | 0x348398 | (ram, 0x9901f0, 4) = copy((ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4) | inferred |
| 41 | 0x348398 | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 42 | 0x348398 | (ram, 0x99020c, 4) = copy((ram, 0x99020c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4) | inferred |
| 43 | 0x348398 | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |
| 44 | 0x348398 | (ram, 0x990224, 4) = copy((ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4) | inferred |
| 45 | 0x348398 | (ram, 0x99022c, 4) = copy((ram, 0x99022c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4) | inferred |
| 46 | 0x348398 | (ram, 0x990230, 4) = copy((ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4) | inferred |
| 47 | 0x348398 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 48 | 0x348398 | (ram, 0x99024c, 4) = copy((ram, 0x99024c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4) | inferred |
| 49 | 0x348398 | (ram, 0x990250, 4) = copy((ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4) | inferred |
| 50 | 0x348398 | (ram, 0x990258, 1) = copy((ram, 0x990258, 1)) | (ram, 0x990258, 1) | (ram, 0x990258, 1) | inferred |
| 51 | 0x348398 | (ram, 0x99025c, 4) = copy((ram, 0x99025c, 4)) | (ram, 0x99025c, 4) | (ram, 0x99025c, 4) | inferred |
| 52 | 0x348398 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34830c\n0x348328"]
    BB1["Block 1\n0x34832c\n0x348344"]
    BB2["Block 2\n0x348348\n0x348398"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34830c | 0x348328 | 0 | 2 |
| 1 | 0x34832c | 0x348344 | 1 | 1 |
| 2 | 0x348348 | 0x348398 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34830c\n0x34832b"]
    BB1["Block 1\n0x34832c\n0x348347"]
    BB2["Block 2\n0x348348\n0x34839b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34830c | 0x34832b | 8 |
| 1 | 0x34832c | 0x348347 | 7 |
| 2 | 0x348348 | 0x34839b | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mode | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glBegin["emu_glBegin"]
    emu_glBegin_caller["emu_glBegin"]
    emu_glBegin_caller --> emu_glBegin
    memset_callee["memset"]
    emu_glBegin -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glBegin` | `—` | `0x31d560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x34833c` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb60` | — | — | DATA | No | Yes |
| `0x31d56c` | emu_glBegin | — | COMPUTED_CALL | Yes | Yes |
| `0x867290` | — | — | INDIRECTION | No | Yes |
| `0x889318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_glBegin | — | WRITE | Yes | Yes |
