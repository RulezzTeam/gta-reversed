# Function: `Service`

> **Qualified Name:** `CAEScriptAudioEntity::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5809a4` |
| **Signature** | `void Service(CAEScriptAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5809a4` .. `0x580a2f` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:73
DWARF DIE: 8ebaf3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAEScriptAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5809a4
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void Service(CAEScriptAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntity @ 0x32cfa0 | CAESoundManager
 * CALLEE: PlayResidentSoundEvent @ 0x580a30 | CAEScriptAudioEntity
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEScriptAudioEntity.cpp:73
   DWARF DIE: 8ebaf3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAEScriptAudioEntity * this) */

void __thiscall CAEScriptAudioEntity::Service(CAEScriptAudioEntity *this)

{
  Int16 IVar1;
  RwV3d local_30;
  
                    /* Unresolved local var: CVector vNull@[???] */
  local_30.x = -1000.0;
  local_30.y = -1000.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_30.z = -1000.0;
  if ((this->m_pCrane != (CPhysical *)0x0) &&
     (IVar1 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                        (&AESoundManager,0x3fb,&this->super_CAEAudioEntity), IVar1 == 0)) {
    PlayResidentSoundEvent(this,0x28,0x2c,0,0x3fb,(CVector *)&local_30,this->m_pCrane,0.0,1.0,0,2.5)
    ;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5809a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5809c4` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 2 | `0x5809c4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5809c4` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 4 | `0x5809c8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 5 | `0x5809cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5809cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5809d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x5809d0` | **CBRANCH** | `` | `(ram, 0x580a20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5809e4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x1000001c, 8), (const, 0x3fb, 2), (uniq...` | Direct function call |
| 10 | `0x5809e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5809e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5809e4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5809e4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x5809ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 15 | `0x5809ec` | **CBRANCH** | `` | `(ram, 0x580a20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5809f0` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x5809f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x580a1c` | **CALL** | `` | `(ram, 0x580a30, 8), (register, 0x4000, 8), (const, 0x28, 2), (const, ...` | Direct function call |
| 19 | `0x580a1c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x580a1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x580a1c` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 22 | `0x580a2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 68 | 226 | 158 |
| IVar1 | (register, 0x4000, 2) | ? | — | 35 | 38 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 202 | 223 | 21 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 202 | 203 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 203 | 203 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEScriptAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5809a4 | — |
| block_1 | BlockNode | B1 | 0x5809d4 | — |
| block_2 | BlockNode | B2 | 0x5809f0 | — |
| block_3 | BlockNode | B3 | 0x580a20 | — |
| stmt_0 | StmtNode | assignment | 0x5809a4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5809c4 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_4 | StmtNode | assignment | 0x5809c4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5809c4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5809c8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x5809cc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5809cc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5809d0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5809d0 | 8 |
| expr_17 | ExprNode | None (ram, 0x580a20, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x5809e4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x1000001c, 8), (const, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x5809e4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5809e4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5809e4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5809e4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5809ec | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x5809ec | 15 |
| expr_31 | ExprNode | None (ram, 0x580a20, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5809f0 | 16 |
| expr_33 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5809f0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_36 | StmtNode | call | 0x580a1c | 18 |
| expr_37 | ExprNode | None (ram, 0x580a30, 8), (register, 0x4000, 8), (const, 0x28, 2), (const, 0x2... | — | — |
| stmt_38 | StmtNode | assignment | 0x580a1c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x580a1c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x580a1c | 21 |
| expr_43 | ExprNode | (unique, 0x10000044, 8) (register, 0x8, 8) | — | — |
| stmt_44 | StmtNode | return | 0x580a2c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5809a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x5809c4 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 2 | 0x5809c4 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0xc47a0000, 4) | inferred |
| 3 | 0x5809c4 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0xc47a0000, 4) | inferred |
| 4 | 0x5809c8 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0xc47a0000, 4) | inferred |
| 5 | 0x5809cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5809cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 7 | 0x5809d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5809d0 | if ((unique, 0x31600, 1)) goto (ram, 0x580a20, 1) |  | (ram, 0x580a20, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x5809e4 | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x1000001c, 8), (const, 0x3fb, 2), (unique, 0x1000003c, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x1000001c, 8), (const, 0x3fb, 2), (un... | inferred |
| 10 | 0x5809e4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x23, 4) | inferred |
| 11 | 0x5809e4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x23, 4) | inferred |
| 12 | 0x5809e4 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 13 | 0x5809e4 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x5809ec | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 15 | 0x5809ec | if ((unique, 0x31300, 1)) goto (ram, 0x580a20, 1) |  | (ram, 0x580a20, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x5809f0 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x5809f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 18 | 0x580a1c | (ram, 0x580a30, 8)((register, 0x4000, 8), (const, 0x28, 2), (const, 0x2c, 2), (const, 0x0, 2), (const, 0x3fb, 2), (unique, 0x10000044, 8), (register, 0x4030, 8), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 2), (const, 0x40200000, 4)) |  | (ram, 0x580a30, 8), (register, 0x4000, 8), (const, 0x28, 2), (const... | inferred |
| 19 | 0x580a1c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x44, 4) | inferred |
| 20 | 0x580a1c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x44, 4) | inferred |
| 21 | 0x580a1c | (unique, 0x10000044, 8) = cast((register, 0x8, 8)) | (unique, 0x10000044, 8) | (register, 0x8, 8) | inferred |
| 22 | 0x580a2c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5809a4\n0x5809d0"]
    BB1["Block 1\n0x5809d4\n0x5809ec"]
    BB2["Block 2\n0x5809f0\n0x580a1c"]
    BB3["Block 3\n0x580a20\n0x580a2c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5809a4 | 0x5809d0 | 0 | 2 |
| 1 | 0x5809d4 | 0x5809ec | 1 | 2 |
| 2 | 0x5809f0 | 0x580a1c | 1 | 1 |
| 3 | 0x580a20 | 0x580a2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5809a4\n0x5809d3"]
    BB1["Block 1\n0x5809d4\n0x5809ef"]
    BB2["Block 2\n0x5809f0\n0x580a1f"]
    BB3["Block 3\n0x580a20\n0x580a2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5809a4 | 0x5809d3 | 12 |
| 1 | 0x5809d4 | 0x5809ef | 7 |
| 2 | 0x5809f0 | 0x580a1f | 12 |
| 3 | 0x580a20 | 0x580a2f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEScriptAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x580a30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    Service -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    PlayResidentSoundEvent_callee["PlayResidentSoundEvent"]
    Service -->|"call"| PlayResidentSoundEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEScriptAudioEntity` | `0x32e570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x5809e4` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `PlayResidentSoundEvent` | `CAEScriptAudioEntity` | `0x580a30` | `0x580a1c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948368` | — | — | DATA | No | Yes |
| `0x32e57c` | CAEScriptAudioEntity::Service | CAEScriptAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876b88` | — | — | INDIRECTION | No | Yes |
| `0x8c8aa0` | — | — | DATA | No | Yes |

## Class Context: `CAEScriptAudioEntity`

```mermaid
classDiagram
    class CAEScriptAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        PlayLoadedMissionAudio()
        GetMissionAudioLoadingStatus()
        GetMissionAudioEvent()
        SetMissionAudioPosition()
        IsMissionAudioSampleFinished()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6f8`
