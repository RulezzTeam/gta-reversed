# Function: `SetBufferVolume`

> **Qualified Name:** `CAESmoothFadeThread::SetBufferVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x582f6c` |
| **Signature** | `void SetBufferVolume(CAESmoothFadeThread * this, OALSource * oalSource, float volume)` |
| **Return Type** | `void` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x582f6c` .. `0x582feb` |

## Function Metadata

**Comment:**

AESmoothFadeThread.cpp:302
DWARF DIE: 8ef421
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetBufferVolume(CAESmoothFadeThread * this, OALSource * oalSource, float volume)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x582f6c
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: void SetBufferVolume(CAESmoothFadeThread * this, OALSource * oalSource, float volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVolume @ 0x325530 | OALSource
 * TYPE: long | long
 * TYPE: AE_FADE_STATE * | AE_FADE_STATE
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 * TYPE: OALSource * | OALSource
 * TYPE: float | float
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AESmoothFadeThread.cpp:302
   DWARF DIE: 8ef421
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetBufferVolume(CAESmoothFadeThread * this, OALSource * oalSource,
   float volume) */

void __thiscall
CAESmoothFadeThread::SetBufferVolume(CAESmoothFadeThread *this,OALSource *oalSource,float volume)

{
  AE_FADE_STATE *pAVar1;
  long lVar2;
  
  if (this->m_bSmoothFadesDisabled == false) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
    pAVar1 = &this->m_fadeRequests[0].state;
    lVar2 = -1;
    do {
      if ((*pAVar1 == AE_FADE_STATE_ACTIVE) &&
         (((FadeRequest *)(pAVar1 + -7))->oalSource == oalSource)) {
                    /* Begin: inline bool Eq(float val1, float val2, float epsilon) */
        if ((*(bool *)(pAVar1 + -1) == false) &&
           (((float)pAVar1[-4] != volume && (0.01 <= ABS((float)pAVar1[-4] - volume))))) {
          *pAVar1 = AE_FADE_STATE_CANCELLED;
          OALSource::SetVolume(oalSource,volume);
          return;
        }
        return;
      }
      lVar2 = lVar2 + 1;
      pAVar1 = pAVar1 + 10;
    } while (lVar2 < 0x3f);
  }
  OALSource::SetVolume(oalSource,volume);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x582f6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x582f6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x582f70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x582f70` | **CBRANCH** | `` | `(ram, 0x582fa4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x582f74` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x582f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x582f78` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 7 | `0x582f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 8 | `0x582f7c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x582f7c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x582f80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x582f84` | **CBRANCH** | `` | `(ram, 0x582f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x582f88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 13 | `0x582f88` | **PTRADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x582f88` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x582f88` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 16 | `0x582f8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 17 | `0x582f90` | **CBRANCH** | `` | `(ram, 0x582fac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x582f94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x582f9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x582fa0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x3f, 8)` | Signed integer less-than (<) |
| 21 | `0x582fa0` | **CBRANCH** | `` | `(ram, 0x582f7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x582fa8` | **CALL** | `` | `(ram, 0x325530, 8), (register, 0x4008, 8), (register, 0x5000, 4)` | Direct function call |
| 23 | `0x582fa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x582fac` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 25 | `0x582fac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x582fac` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 27 | `0x582fb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x582fb0` | **CBRANCH** | `` | `(ram, 0x582fd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x582fb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 30 | `0x582fb4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x582fb8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000008e, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 32 | `0x582fb8` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 33 | `0x582fbc` | **CBRANCH** | `` | `(ram, 0x582fd8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 34 | `0x582fc8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000092, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 35 | `0x582fc8` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 36 | `0x582fcc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 37 | `0x582fd0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 38 | `0x582fd4` | **CBRANCH** | `` | `(ram, 0x582fdc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x582fd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x582fe4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x2, 4)` | Store value to memory address |
| 41 | `0x582fe8` | **CALL** | `` | `(ram, 0x325530, 8), (register, 0x4008, 8), (register, 0x5000, 4)` | Direct function call |
| 42 | `0x582fe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 43 | 237 | 194 |
| lVar2 | (register, 0x4048, 8) | ? | — | 43 | 237 | 194 |
| lVar2 | (register, 0x4048, 8) | ? | — | 12 | 237 | 225 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 230 | 308 | 78 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 230 | 305 | 75 |
| pAVar1 | (register, 0x4040, 8) | ? | — | 14 | 307 | 293 |
| this | (register, 0x4000, 8) | ? | — | 300 | 301 | 1 |
| oalSource | (register, 0x4008, 8) | ? | — | 34 | 130 | 96 |
| volume | (register, 0x5000, 4) | ? | — | 67 | 283 | 216 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESmoothFadeThread * | 1 |
| oalSource | OALSource * | 1 |
| volume | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x582f7c | INT_ADD@0x582f94 |
| pAVar1 | (register, 0x4040, 8) | 0x582f7c | LOAD@0x582f7c, PTRADD@0x582f88, PTRADD@0x582fac, PTRADD@0x582fb4, STORE@0x582fe4, PTRAD... |

### SSA Def-Use Graph

Nodes: 9 | Edges: 27

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x582f6c | — |
| block_1 | BlockNode | B1 | 0x582f74 | — |
| block_2 | BlockNode | B2 | 0x582f7c | — |
| block_3 | BlockNode | B3 | 0x582f88 | — |
| block_4 | BlockNode | B4 | 0x582fac | — |
| block_5 | BlockNode | B5 | 0x582fb4 | — |
| block_6 | BlockNode | B6 | 0x582fc0 | — |
| block_7 | BlockNode | B7 | 0x582fdc | — |
| block_8 | BlockNode | B8 | 0x582fd8 | — |
| block_9 | BlockNode | B9 | 0x582f94 | — |
| block_10 | BlockNode | B10 | 0x582fa4 | — |
| stmt_0 | StmtNode | load | 0x582f6c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x582f6c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x582f70 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x582f70 | 3 |
| expr_7 | ExprNode | None (ram, 0x582fa4, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x582f74 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x582f74 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003e, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x582f78 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | load | 0x582f7c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x582f7c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x582f7c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x582f80 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x582f84 | 11 |
| expr_23 | ExprNode | None (ram, 0x582f94, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x582f88 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x582f88 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff9, 8)... | — | — |
| stmt_28 | StmtNode | assignment | 0x582f88 | 14 |
| expr_29 | ExprNode | (unique, 0x10000056, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x582f88 | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x582f8c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x582f90 | 17 |
| expr_35 | ExprNode | None (ram, 0x582fac, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x582f94 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x582f9c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x582fa0 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x3f, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x582fa0 | 21 |
| expr_43 | ExprNode | None (ram, 0x582f7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | call | 0x582fa8 | 22 |
| expr_45 | ExprNode | None (ram, 0x325530, 8), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | return | 0x582fa8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x582fac | 24 |
| expr_49 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x582fac | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_52 | StmtNode | assignment | 0x582fac | 26 |
| expr_53 | ExprNode | (unique, 0x10000086, 8) (unique, 0xcb00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x582fb0 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x582fb0 | 28 |
| expr_57 | ExprNode | None (ram, 0x582fd8, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | load | 0x582fb4 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x582fb4 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_62 | StmtNode | assignment | 0x582fb8 | 31 |
| expr_63 | ExprNode | (register, 0x101, 1) (unique, 0x1000008e, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x582fb8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008e, 4) (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x582fbc | 33 |
| expr_67 | ExprNode | None (ram, 0x582fd8, 1), (register, 0x101, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x582fc8 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (unique, 0x10000092, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x582fc8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000092, 4) (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x582fcc | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x582fd0 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (const, 0x3c23d70a, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x582fd4 | 38 |
| expr_77 | ExprNode | None (ram, 0x582fdc, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | return | 0x582fd8 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x582fe4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | call | 0x582fe8 | 41 |
| expr_83 | ExprNode | None (ram, 0x325530, 8), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | return | 0x582fe8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x582f6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x582f6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa14, 8) | inferred |
| 2 | 0x582f70 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x582f70 | if ((unique, 0x31300, 1)) goto (ram, 0x582fa4, 1) |  | (ram, 0x582fa4, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x582f74 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x582f74 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003e, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x582f78 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 7 | 0x582f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 8 | 0x582f7c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x582f7c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x582f80 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 11 | 0x582f84 | if ((register, 0x108, 1)) goto (ram, 0x582f94, 1) |  | (ram, 0x582f94, 1), (register, 0x108, 1) | inferred |
| 12 | 0x582f88 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 13 | 0x582f88 | (unique, 0x1000007e, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)) | (unique, 0x1000007e, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8) | inferred |
| 14 | 0x582f88 | (unique, 0x10000056, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x582f88 | (unique, 0xcb00, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000007e, 8) | inferred |
| 16 | 0x582f8c | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x582f90 | if ((register, 0x108, 1)) goto (ram, 0x582fac, 1) |  | (ram, 0x582fac, 1), (register, 0x108, 1) | inferred |
| 18 | 0x582f94 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 19 | 0x582f9c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 20 | 0x582fa0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x3f, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x3f, 8) | inferred |
| 21 | 0x582fa0 | if ((unique, 0x2400, 1)) goto (ram, 0x582f7c, 1) |  | (ram, 0x582f7c, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x582fa8 | (ram, 0x325530, 8)((register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x325530, 8), (register, 0x4008, 8), (register, 0x5000, 4) | inferred |
| 23 | 0x582fa8 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x582fac | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 25 | 0x582fac | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 26 | 0x582fac | (unique, 0x10000086, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000086, 8) | (unique, 0xcb00, 8) | inferred |
| 27 | 0x582fb0 | (unique, 0x31300, 1) = int_equal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 28 | 0x582fb0 | if ((unique, 0x31300, 1)) goto (ram, 0x582fd8, 1) |  | (ram, 0x582fd8, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x582fb4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 30 | 0x582fb4 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 31 | 0x582fb8 | (register, 0x101, 1) = float_notequal((unique, 0x1000008e, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (unique, 0x1000008e, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x582fb8 | (unique, 0x1000008e, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000008e, 4) | (register, 0x5020, 4) | inferred |
| 33 | 0x582fbc | if ((register, 0x101, 1)) goto (ram, 0x582fd8, 1) |  | (ram, 0x582fd8, 1), (register, 0x101, 1) | inferred |
| 34 | 0x582fc8 | (register, 0x5020, 4) = float_sub((unique, 0x10000092, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x10000092, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x582fc8 | (unique, 0x10000092, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000092, 4) | (register, 0x5020, 4) | inferred |
| 36 | 0x582fcc | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 37 | 0x582fd0 | (register, 0x100, 1) = float_lessequal((const, 0x3c23d70a, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3c23d70a, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x582fd4 | if ((register, 0x100, 1)) goto (ram, 0x582fdc, 1) |  | (ram, 0x582fdc, 1), (register, 0x100, 1) | inferred |
| 39 | 0x582fd8 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x582fe4 | *((register, 0x4040, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x2, 4) | exact |
| 41 | 0x582fe8 | (ram, 0x325530, 8)((register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x325530, 8), (register, 0x4008, 8), (register, 0x5000, 4) | inferred |
| 42 | 0x582fe8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x582f6c\n0x582f70"]
    BB1["Block 1\n0x582f74\n0x582f78"]
    BB2["Block 2\n0x582f7c\n0x582f84"]
    BB3["Block 3\n0x582f88\n0x582f90"]
    BB4["Block 4\n0x582fac\n0x582fb0"]
    BB5["Block 5\n0x582fb4\n0x582fbc"]
    BB6["Block 6\n0x582fc0\n0x582fd4"]
    BB7["Block 7\n0x582fdc\n0x582fe8"]
    BB8["Block 8\n0x582fd8\n0x582fd8"]
    BB9["Block 9\n0x582f94\n0x582fa0"]
    BB10["Block 10\n0x582fa4\n0x582fa8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x582f6c | 0x582f70 | 0 | 2 |
| 1 | 0x582f74 | 0x582f78 | 1 | 1 |
| 2 | 0x582f7c | 0x582f84 | 2 | 2 |
| 3 | 0x582f88 | 0x582f90 | 1 | 2 |
| 4 | 0x582fac | 0x582fb0 | 1 | 2 |
| 5 | 0x582fb4 | 0x582fbc | 1 | 2 |
| 6 | 0x582fc0 | 0x582fd4 | 1 | 2 |
| 7 | 0x582fdc | 0x582fe8 | 1 | 0 |
| 8 | 0x582fd8 | 0x582fd8 | 3 | 0 |
| 9 | 0x582f94 | 0x582fa0 | 2 | 2 |
| 10 | 0x582fa4 | 0x582fa8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x582f6c\n0x582f73"]
    BB1["Block 1\n0x582f74\n0x582f7b"]
    BB2["Block 2\n0x582f7c\n0x582f87"]
    BB3["Block 3\n0x582f88\n0x582f93"]
    BB4["Block 4\n0x582f94\n0x582fa3"]
    BB5["Block 5\n0x582fa4\n0x582fab"]
    BB6["Block 6\n0x582fac\n0x582fb3"]
    BB7["Block 7\n0x582fb4\n0x582fbf"]
    BB8["Block 8\n0x582fc0\n0x582fd7"]
    BB9["Block 9\n0x582fd8\n0x582fdb"]
    BB10["Block 10\n0x582fdc\n0x582feb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x582f6c | 0x582f73 | 2 |
| 1 | 0x582f74 | 0x582f7b | 2 |
| 2 | 0x582f7c | 0x582f87 | 3 |
| 3 | 0x582f88 | 0x582f93 | 3 |
| 4 | 0x582f94 | 0x582fa3 | 4 |
| 5 | 0x582fa4 | 0x582fab | 2 |
| 6 | 0x582fac | 0x582fb3 | 2 |
| 7 | 0x582fb4 | 0x582fbf | 3 |
| 8 | 0x582fc0 | 0x582fd7 | 6 |
| 9 | 0x582fd8 | 0x582fdb | 1 |
| 10 | 0x582fdc | 0x582feb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 2 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESmoothFadeThread * |
| parameter | oalSource | OALSource * |
| parameter | volume | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325530, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325530, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBufferVolume["SetBufferVolume"]
    SetBufferVolume_caller["SetBufferVolume"]
    SetBufferVolume_caller --> SetBufferVolume
    SetVolume_callee["SetVolume"]
    SetBufferVolume -->|"call"| SetVolume_callee
    SetVolume_callee["SetVolume"]
    SetBufferVolume -->|"call"| SetVolume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBufferVolume` | `CAESmoothFadeThread` | `0x31cbf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVolume` | `OALSource` | `0x325530` | `0x582fa8` | No | Yes | SetVolume |
| `SetVolume` | `OALSource` | `0x325530` | `0x582fe8` | No | Yes | SetVolume |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f6a8` | — | — | DATA | No | Yes |
| `0x31cbfc` | CAESmoothFadeThread::SetBufferVolume | CAESmoothFadeThread | COMPUTED_CALL | Yes | Yes |
| `0x876c50` | — | — | INDIRECTION | No | Yes |
| `0x8c8db8` | — | — | DATA | No | Yes |

## Class Context: `CAESmoothFadeThread`

```mermaid
classDiagram
    class CAESmoothFadeThread {
        OSThreadHandle m_Thread
        FadeRequest[64] m_fadeRequests
        bool m_bInitialised
        bool m_bActive
        uint16 m_numRequests
        WaitForExit()
        SetBufferVolume()
        CAESmoothFadeThread()
        RequestFade()
        CancelFade()
    }
    note "No inheritance relations found"
```

