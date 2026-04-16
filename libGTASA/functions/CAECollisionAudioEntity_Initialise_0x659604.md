# Function: `Initialise`

> **Qualified Name:** `CAECollisionAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659604` |
| **Signature** | `void Initialise(CAECollisionAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x659604` .. `0x659657` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:762
DWARF DIE: c22772
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Initialise(CAECollisionAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x659604
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void Initialise(CAECollisionAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: tCollisionSound * | tCollisionSound
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 */

/* AudioEngineInit_overlay.cpp:762
   DWARF DIE: c22772
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Initialise(CAECollisionAudioEntity * this) */

void __thiscall CAECollisionAudioEntity::Initialise(CAECollisionAudioEntity *this)

{
  tCollisionSound *ptVar1;
  long lVar2;
  
                    /* Unresolved local var: int i@[???] */
  ptVar1 = this->m_CollisionSoundList;
  lVar2 = 300;
  this->m_nActiveCollisionSounds = 0;
  do {
    ptVar1->pEntityA = (CEntity *)0x0;
    ptVar1->pEntityB = (CEntity *)0x0;
    ptVar1->SurfaceB = 0xc3;
    ptVar1->pSound = (CAESound *)0x0;
    ptVar1->SoundStatus = '\0';
    ptVar1->SurfaceA = 0xc3;
    ptVar1->LoopStopTimeMs = 0;
    lVar2 = lVar2 + -1;
    ptVar1 = ptVar1 + 1;
  } while (lVar2 != 0);
  memset(this->m_CollisionSoundIDHistory,0xff,0x188);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x659604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x659608` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 2 | `0x659614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x659614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x659618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x659618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x659618` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x659618` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x659618` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x659618` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x65961c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc3, 1)` | Store value to memory address |
| 11 | `0x65961c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x659620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x659620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x659624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x659624` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x659624` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x659624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0xc3, 1)` | Store value to memory address |
| 18 | `0x659628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x659628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x65962c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 21 | `0x659630` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x659634` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x659634` | **CBRANCH** | `` | `(ram, 0x659618, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x659640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x65964c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const, 0...` | Direct function call |
| 26 | `0x659654` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | ? | — | 33 | 107 | 74 |
| lVar2 | (register, 0x4048, 8) | ? | — | 7 | 107 | 100 |
| lVar2 | (register, 0x4048, 8) | ? | — | 33 | 107 | 74 |
| ptVar1 | (unique, 0x23700, 8) | ? | — | 105 | 122 | 17 |
| ptVar1 | (unique, 0x23700, 8) | ? | — | 105 | 130 | 25 |
| ptVar1 | (register, 0x4040, 8) | ? | — | 105 | 133 | 28 |
| this | (register, 0x4000, 8) | ? | — | 122 | 131 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECollisionAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x659618 | INT_ADD@0x65962c |
| ptVar1 | (register, 0x4040, 8) | 0x659618 | PTRSUB@0x659618, PTRSUB@0x659618, PTRSUB@0x65961c, PTRSUB@0x659620, PTRSUB@0x659624, PT... |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x659604 | — |
| block_1 | BlockNode | B1 | 0x659618 | — |
| block_2 | BlockNode | B2 | 0x659638 | — |
| stmt_0 | StmtNode | assignment | 0x659604 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x659608 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x12c, 8) | — | — |
| stmt_4 | StmtNode | store | 0x659614 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x659614 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_8 | StmtNode | store | 0x659618 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x659618 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x659618 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x659618 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x659618 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x659618 | 9 |
| expr_19 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x65961c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc3, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x65961c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_24 | StmtNode | store | 0x659620 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x659620 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | store | 0x659624 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x659624 | 15 |
| expr_31 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x659624 | 16 |
| expr_33 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x1d, 8) | — | — |
| stmt_34 | StmtNode | store | 0x659624 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0xc3, 1) | — | — |
| stmt_36 | StmtNode | store | 0x659628 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x659628 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x65962c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x659630 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x659634 | 22 |
| expr_45 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x659634 | 23 |
| expr_47 | ExprNode | None (ram, 0x659618, 1), (unique, 0x31400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x659640 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_50 | StmtNode | call | 0x65964c | 25 |
| expr_51 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const, 0x18... | — | — |
| stmt_52 | StmtNode | return | 0x659654 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x659604 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 1 | 0x659608 | (register, 0x4048, 8) = copy((const, 0x12c, 8)) | (register, 0x4048, 8) | (const, 0x12c, 8) | inferred |
| 2 | 0x659614 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x659614 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 4 | 0x659618 | *((unique, 0x10000021, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | exact |
| 5 | 0x659618 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 6 | 0x659618 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x659618 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 8 | 0x659618 | (unique, 0x10000021, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x659618 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x65961c | *((unique, 0xbc00, 8)) = (const, 0xc3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc3, 1) | exact |
| 11 | 0x65961c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | inferred |
| 12 | 0x659620 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x659620 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 14 | 0x659624 | *((unique, 0x10000061, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1) | exact |
| 15 | 0x659624 | (unique, 0x10000061, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x659624 | (unique, 0x10000069, 8) = ptrsub((register, 0x4040, 8), (const, 0x1d, 8)) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x1d, 8) | inferred |
| 17 | 0x659624 | *((unique, 0x10000069, 8)) = (const, 0xc3, 1) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0xc3, 1) | exact |
| 18 | 0x659628 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 19 | 0x659628 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 20 | 0x65962c | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 21 | 0x659630 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 22 | 0x659634 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 23 | 0x659634 | if ((unique, 0x31400, 1)) goto (ram, 0x659618, 1) |  | (ram, 0x659618, 1), (unique, 0x31400, 1) | inferred |
| 24 | 0x659640 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 25 | 0x65964c | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0xff, 4), (const, 0x188, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const,... | inferred |
| 26 | 0x659654 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x659604\n0x659614"]
    BB1["Block 1\n0x659618\n0x659634"]
    BB2["Block 2\n0x659638\n0x659654"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659604 | 0x659614 | 0 | 1 |
| 1 | 0x659618 | 0x659634 | 2 | 2 |
| 2 | 0x659638 | 0x659654 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x659604\n0x659617"]
    BB1["Block 1\n0x659618\n0x659637"]
    BB2["Block 2\n0x659638\n0x659657"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x659604 | 0x659617 | 5 |
| 1 | 0x659618 | 0x659637 | 8 |
| 2 | 0x659638 | 0x659657 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECollisionAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x65964c` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b5b8` | — | — | INDIRECTION | No | Yes |
| `0x8dc520` | — | — | DATA | No | Yes |

## Class Context: `CAECollisionAudioEntity`

```mermaid
classDiagram
    class CAECollisionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ReportGlassCollisionEvent()
        InitialisePostLoading()
        ReportBulletHit()
        GetSurfaceHardnessVolumeOffset()
        ReportWaterSplash()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f598`
