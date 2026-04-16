# Function: `Update`

> **Qualified Name:** `OALSource::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439d6c` |
| **Signature** | `void Update(OALSource * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x439d6c` .. `0x439de7` |

## Function Metadata

**Comment:**

OALManagement.cpp:284
DWARF DIE: 2645b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(OALSource * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x439d6c
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void Update(OALSource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * CALLEE: alSourceUnqueueBuffers @ 0x324290 | (global)
 * CALLEE: alSourceQueueBuffers @ 0x31baa0 | (global)
 * TYPE: OALSource * | OALSource
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALint int | typedef ALint int
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* OALManagement.cpp:284
   DWARF DIE: 2645b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(OALSource * this) */

void __thiscall OALSource::Update(OALSource *this)

{
  ALuint local_18;
  ALint local_14;
  
  this->curState = 0;
  if (this->type == OST_Preloop) {
                    /* Begin: lexical_block_0
                       Unresolved local var: ALint processed@[???] */
    local_14 = 0;
    alGetSourcei(*(ALuint *)&(this->super_OALBase).field_0xc,0x1016,&local_14);
    while (local_14 != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: ALuint unqueued@[???] */
      local_18 = 0;
      local_14 = local_14 + -1;
      alSourceUnqueueBuffers(*(ALuint *)&(this->super_OALBase).field_0xc,1,&local_18);
      alSourceQueueBuffers
                (*(ALuint *)&(this->super_OALBase).field_0xc,1,
                 (ALuint *)&(this->oalBuffer->super_OALBase).field_0xc);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439d7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x439d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x439d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x439d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x439d84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5 | `0x439d88` | **CBRANCH** | `` | `(ram, 0x439ddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x439d8c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x439d90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 8 | `0x439d90` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x439d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x439d90` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 11 | `0x439d98` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x439d9c` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1016, 4), (regist...` | Direct function call |
| 13 | `0x439d9c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x439da0` | **BRANCH** | `` | `(ram, 0x439dcc, 1)` | Unconditional jump to target address |
| 15 | `0x439da4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x439da8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 17 | `0x439da8` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x439da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x439da8` | **CAST** | `(unique, 0x100000c0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 20 | `0x439db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x439db4` | **CALL** | `` | `(ram, 0x324290, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 22 | `0x439db4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x439db4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000b4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x439db4` | **COPY** | `(unique, 0x100000b4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 25 | `0x439db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x439db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x439dbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 28 | `0x439dbc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x439dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x439dbc` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 31 | `0x439dc4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x439dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000084, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x439dc8` | **CALL** | `` | `(ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 34 | `0x439dc8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x439dc8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x439dc8` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x439dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x439dd0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4)` | Integer addition |
| 39 | `0x439dd8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x439dd8` | **CBRANCH** | `` | `(ram, 0x439da4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x439de4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 246 | 255 | 9 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 70 | 226 | 156 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 226 | 227 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 227 | 227 | 0 |
| local_14 | (unique, 0x100000b4, 4) | ? | — | 231 | 263 | 32 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 38 | 230 | 192 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 230 | 233 | 3 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 231 | 232 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 232 | 233 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 50 | 233 | 183 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALSource * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_14 | (stack, 0xffffffffffffffec, 4) | 0x439dcc | INT_ADD@0x439dd0, INT_NOTEQUAL@0x439dd8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x439d6c | — |
| block_1 | BlockNode | B1 | 0x439d8c | — |
| block_2 | BlockNode | B2 | 0x439dcc | — |
| block_3 | BlockNode | B3 | 0x439da4 | — |
| block_4 | BlockNode | B4 | 0x439ddc | — |
| stmt_0 | StmtNode | load | 0x439d7c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x439d7c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | store | 0x439d80 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x439d80 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x439d84 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x439d88 | 5 |
| expr_11 | ExprNode | None (ram, 0x439ddc, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x439d8c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x439d90 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x439d90 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x439d90 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003c, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x439d90 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b8, 8) (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x439d98 | 11 |
| expr_23 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_24 | StmtNode | call | 0x439d9c | 12 |
| expr_25 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1016, 4), (register,... | — | — |
| stmt_26 | StmtNode | assignment | 0x439d9c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x439da0 | 14 |
| expr_29 | ExprNode | None (ram, 0x439dcc, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x439da4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x439da8 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x439da8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x439da8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x439da8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c0, 8) (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x439db0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x439db4 | 21 |
| expr_43 | ExprNode | None (ram, 0x324290, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x23... | — | — |
| stmt_44 | StmtNode | assignment | 0x439db4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x53, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x439db4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x100000b4, 4), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x439db4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_50 | StmtNode | load | 0x439db8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x439db8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x439dbc | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x439dbc | 28 |
| expr_57 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x439dbc | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x439dbc | 30 |
| expr_61 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x439dc4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000084, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x439dc4 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000084, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | call | 0x439dc8 | 33 |
| expr_67 | ExprNode | None (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10... | — | — |
| stmt_68 | StmtNode | assignment | 0x439dc8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x62, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x439dc8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x62, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x439dc8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x439dcc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x439dd0 | 38 |
| expr_77 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x439dd8 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (stack, 0xffffffffffffffec, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x439dd8 | 40 |
| expr_81 | ExprNode | None (ram, 0x439da4, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | return | 0x439de4 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x439d7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x439d7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x439d80 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x439d80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x439d84 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 5 | 0x439d88 | if ((register, 0x108, 1)) goto (ram, 0x439ddc, 1) |  | (ram, 0x439ddc, 1), (register, 0x108, 1) | inferred |
| 6 | 0x439d8c | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x439d90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 8 | 0x439d90 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x439d90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003c, 8), (const, 0xc, 8) | inferred |
| 10 | 0x439d90 | (unique, 0x100000b8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000b8, 8) | (unique, 0xc000, 8) | inferred |
| 11 | 0x439d98 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 12 | 0x439d9c | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1016, 4), (register, 0x4010, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1016, 4), (regi... | inferred |
| 13 | 0x439d9c | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x2d, 4) | inferred |
| 14 | 0x439da0 | branch((ram, 0x439dcc, 1)) |  | (ram, 0x439dcc, 1) | inferred |
| 15 | 0x439da4 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x439da8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 17 | 0x439da8 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x439da8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0xc, 8) | inferred |
| 19 | 0x439da8 | (unique, 0x100000c0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000c0, 8) | (unique, 0xc000, 8) | inferred |
| 20 | 0x439db0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 21 | 0x439db4 | (ram, 0x324290, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x324290, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 22 | 0x439db4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x53, 4) | inferred |
| 23 | 0x439db4 | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x100000b4, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x100000b4, 4), (const, 0x53, 4) | inferred |
| 24 | 0x439db4 | (unique, 0x100000b4, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100000b4, 4) | (unique, 0x78c00, 4) | inferred |
| 25 | 0x439db8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x439db8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x439dbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 28 | 0x439dbc | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x439dbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0xc, 8) | inferred |
| 30 | 0x439dbc | (unique, 0x100000c8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000c8, 8) | (unique, 0xc000, 8) | inferred |
| 31 | 0x439dc4 | (unique, 0x10000084, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x439dc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000084, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000084, 8), (const, 0xc, 8) | inferred |
| 33 | 0x439dc8 | (ram, 0x31baa0, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x100000d0, 8)) |  | (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 34 | 0x439dc8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x62, 4) | inferred |
| 35 | 0x439dc8 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x62, 4) | inferred |
| 36 | 0x439dc8 | (unique, 0x100000d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d0, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x439dcc | (stack, 0xffffffffffffffec, 4) = phi((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 38 | 0x439dd0 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffec, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4) | exact |
| 39 | 0x439dd8 | (unique, 0x31300, 1) = int_notequal((stack, 0xffffffffffffffec, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (stack, 0xffffffffffffffec, 4), (const, 0x0, 4) | inferred |
| 40 | 0x439dd8 | if ((unique, 0x31300, 1)) goto (ram, 0x439da4, 1) |  | (ram, 0x439da4, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x439de4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x439d6c\n0x439d88"]
    BB1["Block 1\n0x439d8c\n0x439da0"]
    BB2["Block 2\n0x439dcc\n0x439dd8"]
    BB3["Block 3\n0x439da4\n0x439dc8"]
    BB4["Block 4\n0x439ddc\n0x439de4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439d6c | 0x439d88 | 0 | 2 |
| 1 | 0x439d8c | 0x439da0 | 1 | 1 |
| 2 | 0x439dcc | 0x439dd8 | 2 | 2 |
| 3 | 0x439da4 | 0x439dc8 | 1 | 1 |
| 4 | 0x439ddc | 0x439de4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x439d6c\n0x439d8b"]
    BB1["Block 1\n0x439d8c\n0x439da3"]
    BB2["Block 2\n0x439da4\n0x439dcb"]
    BB3["Block 3\n0x439dcc\n0x439ddb"]
    BB4["Block 4\n0x439ddc\n0x439de7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x439d6c | 0x439d8b | 8 |
| 1 | 0x439d8c | 0x439da3 | 6 |
| 2 | 0x439da4 | 0x439dcb | 10 |
| 3 | 0x439dcc | 0x439ddb | 4 |
| 4 | 0x439ddc | 0x439de7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320e40, 8) |
| call_arg | callee: (ram, 0x324290, 8) |
| call_arg | callee: (ram, 0x31baa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    alGetSourcei_callee["alGetSourcei"]
    Update -->|"call"| alGetSourcei_callee
    alSourceUnqueueBuffers_callee["alSourceUnqueueBuffers"]
    Update -->|"call"| alSourceUnqueueBuffers_callee
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    Update -->|"call"| alSourceQueueBuffers_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGetSourcei` | `—` | `0x320e40` | `0x439d9c` | No | Yes | alGetSourcei |
| `alSourceUnqueueBuffers` | `—` | `0x324290` | `0x439db4` | No | Yes | alSourceUnqueueBuffers |
| `alSourceQueueBuffers` | `—` | `0x31baa0` | `0x439dc8` | No | Yes | alSourceQueueBuffers |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dfc0` | — | — | INDIRECTION | No | Yes |
| `0x8a50e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OALSource::Update | OALSource | WRITE | Yes | Yes |

## Class Context: `OALSource`

```mermaid
classDiagram
    class OALSource {
        OALBase super_OALBase
        ALuint sourceId
        OALSourceType type
        undefined ?
        undefined ?
        OALSource()
        SetData()
        SetBuffer()
        SetStream()
        Pause()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e60`
