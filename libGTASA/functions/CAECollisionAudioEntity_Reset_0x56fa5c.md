# Function: `Reset`

> **Qualified Name:** `CAECollisionAudioEntity::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56fa5c` |
| **Signature** | `void Reset(CAECollisionAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x56fa5c` .. `0x56fad7` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:616
DWARF DIE: 8844d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reset(CAECollisionAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56fa5c
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void Reset(CAECollisionAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: long | long
 * TYPE: tCollisionSound * | tCollisionSound
 */

/* AECollisionAudioEntity.cpp:616
   DWARF DIE: 8844d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reset(CAECollisionAudioEntity * this) */

void __thiscall CAECollisionAudioEntity::Reset(CAECollisionAudioEntity *this)

{
  tCollisionSound *ptVar1;
  long lVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int CollisionIndex@[???] */
  ptVar1 = this->m_CollisionSoundList;
  lVar2 = 300;
  do {
    if (ptVar1->SoundStatus == '\x02') {
      if (ptVar1->pSound != (CAESound *)0x0) {
        CAESound::StopSoundAndForget(ptVar1->pSound);
      }
      ptVar1->pEntityA = (CEntity *)0x0;
      ptVar1->pEntityB = (CEntity *)0x0;
      ptVar1->SurfaceB = 0xc3;
      ptVar1->pSound = (CAESound *)0x0;
      ptVar1->SoundStatus = '\0';
      ptVar1->SurfaceA = 0xc3;
      this->m_nActiveCollisionSounds = this->m_nActiveCollisionSounds + -1;
    }
    lVar2 = lVar2 + -1;
    ptVar1 = ptVar1 + 1;
  } while (lVar2 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56fa74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56fa78` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 2 | `0x56fa84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x56fa84` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x56fa84` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x56fa84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56fa88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 7 | `0x56fa8c` | **CBRANCH** | `` | `(ram, 0x56fab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x56fa90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x56fa90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56fa94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x56fa94` | **CBRANCH** | `` | `(ram, 0x56fa9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x56fa98` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x56fa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x56fa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x56fa9c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x56fa9c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x56faa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc3, 1)` | Store value to memory address |
| 18 | `0x56faa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56faa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x56faa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56faa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x56faa8` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x56faa8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x40a0, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x56faa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0xc3, 1)` | Store value to memory address |
| 25 | `0x56faac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x56faac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x56fab0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 28 | `0x56fab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 29 | `0x56fab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x56fab8` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 31 | `0x56fabc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x56fac0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x56fac0` | **CBRANCH** | `` | `(ram, 0x56fa84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x56fad4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 255 | 264 | 9 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 84 | 208 | 124 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 36 | 208 | 172 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 84 | 208 | 124 |
| ptVar1 | (unique, 0x23700, 8) | ? | — | 207 | 255 | 48 |
| ptVar1 | (unique, 0x23700, 8) | ? | — | 207 | 265 | 58 |
| ptVar1 | (register, 0x40a0, 8) | ? | — | 207 | 267 | 60 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECollisionAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | 0x56fa84 | INT_ADD@0x56fab8 |
| ptVar1 | (register, 0x40a0, 8) | 0x56fa84 | PTRSUB@0x56fa84, PTRSUB@0x56fa90, PTRSUB@0x56fa9c, PTRSUB@0x56fa9c, PTRSUB@0x56faa0, PT... |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56fa5c | — |
| block_1 | BlockNode | B1 | 0x56fa84 | — |
| block_2 | BlockNode | B2 | 0x56fa90 | — |
| block_3 | BlockNode | B3 | 0x56fa98 | — |
| block_4 | BlockNode | B4 | 0x56fa9c | — |
| block_5 | BlockNode | B5 | 0x56fab8 | — |
| block_6 | BlockNode | B6 | 0x56fac4 | — |
| stmt_0 | StmtNode | assignment | 0x56fa74 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56fa78 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x12c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x56fa84 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56fa84 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56fa84 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56fa84 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56fa88 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x56fa8c | 7 |
| expr_15 | ExprNode | None (ram, 0x56fab8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x56fa90 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56fa90 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56fa94 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x56fa94 | 11 |
| expr_23 | ExprNode | None (ram, 0x56fa9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x56fa98 | 12 |
| expr_25 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x56fa9c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x56fa9c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56fa9c | 15 |
| expr_31 | ExprNode | (unique, 0x10000033, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56fa9c | 16 |
| expr_33 | ExprNode | (unique, 0x74100, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x56faa0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc3, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x56faa0 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x1e, 8) | — | — |
| stmt_38 | StmtNode | store | 0x56faa4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56faa4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | store | 0x56faa8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x56faa8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000073, 8) (register, 0x40a0, 8), (const, 0x1c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56faa8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007b, 8) (register, 0x40a0, 8), (const, 0x1d, 8) | — | — |
| stmt_48 | StmtNode | store | 0x56faa8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0xc3, 1) | — | — |
| stmt_50 | StmtNode | load | 0x56faac | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56faac | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56fab0 | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | store | 0x56fab4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56fab4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56fab8 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x56fabc | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56fac0 | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x56fac0 | 33 |
| expr_67 | ExprNode | None (ram, 0x56fa84, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | return | 0x56fad4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56fa74 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 1 | 0x56fa78 | (register, 0x40a8, 8) = copy((const, 0x12c, 8)) | (register, 0x40a8, 8) | (const, 0x12c, 8) | inferred |
| 2 | 0x56fa84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x56fa84 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x56fa84 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 5 | 0x56fa84 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x56fa88 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 7 | 0x56fa8c | if ((register, 0x108, 1)) goto (ram, 0x56fab8, 1) |  | (ram, 0x56fab8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x56fa90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x56fa90 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 10 | 0x56fa94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x56fa94 | if ((unique, 0x31600, 1)) goto (ram, 0x56fa9c, 1) |  | (ram, 0x56fa9c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x56fa98 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x56fa9c | *((unique, 0x10000033, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0x0, 8) | exact |
| 14 | 0x56fa9c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 15 | 0x56fa9c | (unique, 0x10000033, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x56fa9c | (unique, 0x74100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 17 | 0x56faa0 | *((unique, 0xbc00, 8)) = (const, 0xc3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc3, 1) | exact |
| 18 | 0x56faa0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x1e, 8) | inferred |
| 19 | 0x56faa4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x56faa4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 21 | 0x56faa8 | *((unique, 0x10000073, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 1) | exact |
| 22 | 0x56faa8 | (unique, 0x10000073, 8) = ptrsub((register, 0x40a0, 8), (const, 0x1c, 8)) | (unique, 0x10000073, 8) | (register, 0x40a0, 8), (const, 0x1c, 8) | inferred |
| 23 | 0x56faa8 | (unique, 0x1000007b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x1d, 8)) | (unique, 0x1000007b, 8) | (register, 0x40a0, 8), (const, 0x1d, 8) | inferred |
| 24 | 0x56faa8 | *((unique, 0x1000007b, 8)) = (const, 0xc3, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0xc3, 1) | exact |
| 25 | 0x56faac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x56faac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 27 | 0x56fab0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 28 | 0x56fab4 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 29 | 0x56fab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 30 | 0x56fab8 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 31 | 0x56fabc | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 32 | 0x56fac0 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x56fac0 | if ((unique, 0x31400, 1)) goto (ram, 0x56fa84, 1) |  | (ram, 0x56fa84, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x56fad4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x56fa5c\n0x56fa80"]
    BB1["Block 1\n0x56fa84\n0x56fa8c"]
    BB2["Block 2\n0x56fa90\n0x56fa94"]
    BB3["Block 3\n0x56fa98\n0x56fa98"]
    BB4["Block 4\n0x56fa9c\n0x56fab4"]
    BB5["Block 5\n0x56fab8\n0x56fac0"]
    BB6["Block 6\n0x56fac4\n0x56fad4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56fa5c | 0x56fa80 | 0 | 1 |
| 1 | 0x56fa84 | 0x56fa8c | 2 | 2 |
| 2 | 0x56fa90 | 0x56fa94 | 1 | 2 |
| 3 | 0x56fa98 | 0x56fa98 | 1 | 1 |
| 4 | 0x56fa9c | 0x56fab4 | 2 | 1 |
| 5 | 0x56fab8 | 0x56fac0 | 2 | 2 |
| 6 | 0x56fac4 | 0x56fad4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x56fa5c\n0x56fa83"]
    BB1["Block 1\n0x56fa84\n0x56fa8f"]
    BB2["Block 2\n0x56fa90\n0x56fa97"]
    BB3["Block 3\n0x56fa98\n0x56fa9b"]
    BB4["Block 4\n0x56fa9c\n0x56fab7"]
    BB5["Block 5\n0x56fab8\n0x56fac3"]
    BB6["Block 6\n0x56fac4\n0x56fad7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56fa5c | 0x56fa83 | 10 |
| 1 | 0x56fa84 | 0x56fa8f | 3 |
| 2 | 0x56fa90 | 0x56fa97 | 2 |
| 3 | 0x56fa98 | 0x56fa9b | 1 |
| 4 | 0x56fa9c | 0x56fab7 | 7 |
| 5 | 0x56fab8 | 0x56fac3 | 3 |
| 6 | 0x56fac4 | 0x56fad7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECollisionAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    StopSoundAndForget_callee["StopSoundAndForget"]
    Reset -->|"call"| StopSoundAndForget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAECollisionAudioEntity` | `0x32bd20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x56fa98` | No | Yes | StopSoundAndForget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f40` | — | — | DATA | No | Yes |
| `0x32bd2c` | CAECollisionAudioEntity::Reset | CAECollisionAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876558` | — | — | INDIRECTION | No | Yes |
| `0x8c7218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAECollisionAudioEntity::Reset | CAECollisionAudioEntity | WRITE | Yes | Yes |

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
