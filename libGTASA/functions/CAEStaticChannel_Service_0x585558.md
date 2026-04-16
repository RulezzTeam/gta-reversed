# Function: `Service`

> **Qualified Name:** `CAEStaticChannel::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585558` |
| **Signature** | `void Service(CAEStaticChannel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStaticChannel` |
| **Class** | `CAEStaticChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x585558` .. `0x5855eb` |

## Function Metadata

**Comment:**

AEStaticChannel_PC.cpp:399
DWARF DIE: 8f98ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAEStaticChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x585558
 * Qualified namespace: CAEStaticChannel
 * Class / struct (namespace): CAEStaticChannel
 * Signature: void Service(CAEStaticChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStatus @ 0x3277d0 | CAEAudioChannel
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * CALLEE: Release @ 0x3263a0 | OALBase
 * TYPE: OALSource * | OALSource
 * TYPE: int | int
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: CAEStaticChannel * | CAEStaticChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */
/* AEStaticChannel_PC.cpp:399
   DWARF DIE: 8f98ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAEStaticChannel * this) */

void __thiscall CAEStaticChannel::Service(CAEStaticChannel *this)

{
  ALuint source;
  int iVar1;
  OALSource *pOVar2;
  
                    /* Unresolved local var: void * buf@[???]
                       Unresolved local var: UInt32 bufSize@[???]
                       Unresolved local var: UInt32 timePlayed@[???]
                       Unresolved local var: UInt32 offset@[???] */
  if (((this->super_CAEAudioChannel).oalSource != (OALSource *)0x0) &&
     (CAEAudioChannel::UpdateStatus(&this->super_CAEAudioChannel),
     (this->super_CAEAudioChannel).m_bPaused == '\0')) {
    pOVar2 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline ALint GetState(OALSource * this, bool force) */
    OALSource::ObtainSource(pOVar2);
    iVar1 = pOVar2->curState;
    if (iVar1 == 0) {
      source = *(ALuint *)&(pOVar2->super_OALBase).field_0xc;
      pOVar2->curState = 0x1014;
      alGetSourcei(source,0x1010,&pOVar2->curState);
      iVar1 = pOVar2->curState;
    }
    if (iVar1 != 0x1012) {
      pOVar2 = (this->super_CAEAudioChannel).oalSource;
      if (pOVar2 != (OALSource *)0x0) {
        g_numSoundChannelsUsed = g_numSoundChannelsUsed + -1;
        OALBase::Release(&pOVar2->super_OALBase);
      }
      (this->super_CAEAudioChannel).oalSource = (OALSource *)0x0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x585568` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x585568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000031, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x58556c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x58556c` | **CBRANCH** | `` | `(ram, 0x5855e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x585574` | **CALL** | `` | `(ram, 0x3277d0, 8), (unique, 0x100000d9, 8)` | Direct function call |
| 6 | `0x585574` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x585574` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x585578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x585578` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x585578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000041, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x58557c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x58557c` | **CBRANCH** | `` | `(ram, 0x5855e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x585580` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x585580` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x585580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x585588` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 17 | `0x585588` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x585590` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 19 | `0x585590` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x585594` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x585594` | **CBRANCH** | `` | `(ram, 0x5855b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x585598` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 23 | `0x585598` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x585598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000069, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x585598` | **CAST** | `(unique, 0x100000e1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 26 | `0x5855a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 27 | `0x5855a4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5855a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5855a8` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regist...` | Direct function call |
| 30 | `0x5855a8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5855ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x5855ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5855b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5855b0` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5855b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1012, 4)` | Integer inequality comparison (!=) |
| 36 | `0x5855b8` | **CBRANCH** | `` | `(ram, 0x5855e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5855bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x5855bc` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5855bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5855c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x5855c0` | **CBRANCH** | `` | `(ram, 0x5855dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5855d0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xca9638, 4), (const, 0xffffffff, 4)` | Integer addition |
| 43 | `0x5855d8` | **CALL** | `` | `(ram, 0x3263a0, 8), (unique, 0x100000e9, 8)` | Direct function call |
| 44 | `0x5855d8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(unique, 0x78c00, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5855d8` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x5855dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x5855dc` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5855dc` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5855dc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5855dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5855e0` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5855e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x5855e8` | **COPY** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOVar2 | (register, 0x4000, 8) | ? | — | 67 | 315 | 248 |
| pOVar2 | (register, 0x40a0, 8) | ? | — | 33 | 302 | 269 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 53 | 242 | 189 |
| iVar1 | (unique, 0x49300, 4) | ? | — | 39 | 242 | 203 |
| iVar1 | (register, 0x4040, 4) | ? | — | 60 | 242 | 182 |
| source | (unique, 0x48f00, 4) | ? | — | 44 | 51 | 7 |
| this | (register, 0x4000, 8) | ? | — | 292 | 313 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStaticChannel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x5855b0 | INT_NOTEQUAL@0x5855b4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x585558 | — |
| block_1 | BlockNode | B1 | 0x585570 | — |
| block_2 | BlockNode | B2 | 0x585580 | — |
| block_3 | BlockNode | B3 | 0x585598 | — |
| block_4 | BlockNode | B4 | 0x5855b0 | — |
| block_5 | BlockNode | B5 | 0x5855bc | — |
| block_6 | BlockNode | B6 | 0x5855c4 | — |
| block_7 | BlockNode | B7 | 0x5855dc | — |
| block_8 | BlockNode | B8 | 0x5855e0 | — |
| stmt_0 | StmtNode | load | 0x585568 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x585568 | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x585568 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000031, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58556c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x58556c | 4 |
| expr_9 | ExprNode | None (ram, 0x5855e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x585574 | 5 |
| expr_11 | ExprNode | None (ram, 0x3277d0, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x585574 | 6 |
| expr_13 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x585574 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x585578 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x585578 | 9 |
| expr_19 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x585578 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000041, 8), (const, 0x24, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x58557c | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x58557c | 12 |
| expr_25 | ExprNode | None (ram, 0x5855e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | load | 0x585580 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x585580 | 14 |
| expr_29 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x585580 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x585588 | 16 |
| expr_33 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x585588 | 17 |
| expr_35 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x24, 4) | — | — |
| stmt_36 | StmtNode | load | 0x585590 | 18 |
| expr_37 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x585590 | 19 |
| expr_39 | ExprNode | (register, 0x4010, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x585594 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x585594 | 21 |
| expr_43 | ExprNode | None (ram, 0x5855b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | load | 0x585598 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x585598 | 23 |
| expr_47 | ExprNode | (unique, 0x10000069, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x585598 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000069, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x585598 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e1, 8) (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5855a4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5855a4 | 27 |
| expr_55 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x31, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5855a4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | call | 0x5855a8 | 29 |
| expr_59 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (register,... | — | — |
| stmt_60 | StmtNode | assignment | 0x5855a8 | 30 |
| expr_61 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x33, 4) | — | — |
| stmt_62 | StmtNode | load | 0x5855ac | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5855ac | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5855b0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5855b0 | 34 |
| expr_69 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5855b4 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1012, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5855b8 | 36 |
| expr_73 | ExprNode | None (ram, 0x5855e0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x5855bc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5855bc | 38 |
| expr_77 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5855bc | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5855c0 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x5855c0 | 41 |
| expr_83 | ExprNode | None (ram, 0x5855dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5855d0 | 42 |
| expr_85 | ExprNode | (unique, 0x78c00, 4) (ram, 0xca9638, 4), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | call | 0x5855d8 | 43 |
| expr_87 | ExprNode | None (ram, 0x3263a0, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5855d8 | 44 |
| expr_89 | ExprNode | (ram, 0xca9638, 4) (unique, 0x78c00, 4), (const, 0x51, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5855d8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | store | 0x5855dc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5855dc | 47 |
| expr_95 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x54, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5855dc | 48 |
| expr_97 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5855dc | 49 |
| expr_99 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5855dc | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5855e0 | 51 |
| expr_103 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)... | — | — |
| stmt_104 | StmtNode | return | 0x5855e8 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5855e8 | 53 |
| expr_107 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x585568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x585568 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x585568 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000031, 8), (const, 0x8, 8) | inferred |
| 3 | 0x58556c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x58556c | if ((unique, 0x31600, 1)) goto (ram, 0x5855e0, 1) |  | (ram, 0x5855e0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x585574 | (ram, 0x3277d0, 8)((unique, 0x100000d9, 8)) |  | (ram, 0x3277d0, 8), (unique, 0x100000d9, 8) | inferred |
| 6 | 0x585574 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x1a, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x1a, 4) | inferred |
| 7 | 0x585574 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x585578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x585578 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x585578 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000041, 8), (const, 0x24, 8) | inferred |
| 11 | 0x58557c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x58557c | if ((unique, 0x31300, 1)) goto (ram, 0x5855e0, 1) |  | (ram, 0x5855e0, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x585580 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x585580 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x585580 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 16 | 0x585588 | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 17 | 0x585588 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x24, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x24, 4) | inferred |
| 18 | 0x585590 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 19 | 0x585590 | (register, 0x4010, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (register, 0x4010, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 20 | 0x585594 | (unique, 0x31300, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 21 | 0x585594 | if ((unique, 0x31300, 1)) goto (ram, 0x5855b0, 1) |  | (ram, 0x5855b0, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x585598 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 23 | 0x585598 | (unique, 0x10000069, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x585598 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000069, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000069, 8), (const, 0xc, 8) | inferred |
| 25 | 0x585598 | (unique, 0x100000e1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000e1, 8) | (unique, 0xc000, 8) | inferred |
| 26 | 0x5855a4 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 27 | 0x5855a4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x31, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x31, 4) | inferred |
| 28 | 0x5855a4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 29 | 0x5855a8 | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1010, 4), (register, 0x4010, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regi... | inferred |
| 30 | 0x5855a8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x33, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x33, 4) | inferred |
| 31 | 0x5855ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x5855ac | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 33 | 0x5855b0 | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x5855b0 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 35 | 0x5855b4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1012, 4) | inferred |
| 36 | 0x5855b8 | if ((register, 0x108, 1)) goto (ram, 0x5855e0, 1) |  | (ram, 0x5855e0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x5855bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x5855bc | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5855bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8), (const, 0x8, 8) | inferred |
| 40 | 0x5855c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5855c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5855dc, 1) |  | (ram, 0x5855dc, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x5855d0 | (unique, 0x78c00, 4) = (ram, 0xca9638, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xca9638, 4), (const, 0xffffffff, 4) | exact |
| 43 | 0x5855d8 | (ram, 0x3263a0, 8)((unique, 0x100000e9, 8)) |  | (ram, 0x3263a0, 8), (unique, 0x100000e9, 8) | inferred |
| 44 | 0x5855d8 | (ram, 0xca9638, 4) = indirect((unique, 0x78c00, 4), (const, 0x51, 4)) | (ram, 0xca9638, 4) | (unique, 0x78c00, 4), (const, 0x51, 4) | inferred |
| 45 | 0x5855d8 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x5855dc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 47 | 0x5855dc | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x54, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x54, 4) | inferred |
| 48 | 0x5855dc | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 49 | 0x5855dc | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5855dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8), (const, 0x8, 8) | inferred |
| 51 | 0x5855e0 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0... | inferred |
| 52 | 0x5855e8 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x5855e8 | (ram, 0xca9638, 4) = copy((ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x585558\n0x58556c"]
    BB1["Block 1\n0x585570\n0x58557c"]
    BB2["Block 2\n0x585580\n0x585594"]
    BB3["Block 3\n0x585598\n0x5855ac"]
    BB4["Block 4\n0x5855b0\n0x5855b8"]
    BB5["Block 5\n0x5855bc\n0x5855c0"]
    BB6["Block 6\n0x5855c4\n0x5855d8"]
    BB7["Block 7\n0x5855dc\n0x5855dc"]
    BB8["Block 8\n0x5855e0\n0x5855e8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585558 | 0x58556c | 0 | 2 |
| 1 | 0x585570 | 0x58557c | 1 | 2 |
| 2 | 0x585580 | 0x585594 | 1 | 2 |
| 3 | 0x585598 | 0x5855ac | 1 | 1 |
| 4 | 0x5855b0 | 0x5855b8 | 2 | 2 |
| 5 | 0x5855bc | 0x5855c0 | 1 | 2 |
| 6 | 0x5855c4 | 0x5855d8 | 1 | 1 |
| 7 | 0x5855dc | 0x5855dc | 2 | 1 |
| 8 | 0x5855e0 | 0x5855e8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x585558\n0x58556f"]
    BB1["Block 1\n0x585570\n0x58557f"]
    BB2["Block 2\n0x585580\n0x585597"]
    BB3["Block 3\n0x585598\n0x5855af"]
    BB4["Block 4\n0x5855b0\n0x5855bb"]
    BB5["Block 5\n0x5855bc\n0x5855c3"]
    BB6["Block 6\n0x5855c4\n0x5855db"]
    BB7["Block 7\n0x5855dc\n0x5855df"]
    BB8["Block 8\n0x5855e0\n0x5855eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x585558 | 0x58556f | 6 |
| 1 | 0x585570 | 0x58557f | 4 |
| 2 | 0x585580 | 0x585597 | 6 |
| 3 | 0x585598 | 0x5855af | 6 |
| 4 | 0x5855b0 | 0x5855bb | 3 |
| 5 | 0x5855bc | 0x5855c3 | 2 |
| 6 | 0x5855c4 | 0x5855db | 6 |
| 7 | 0x5855dc | 0x5855df | 1 |
| 8 | 0x5855e0 | 0x5855eb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStaticChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3277d0, 8) |
| call_arg | callee: (ram, 0x322920, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320e40, 8) |
| call_arg | callee: (ram, 0x3263a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    UpdateStatus_callee["UpdateStatus"]
    Service -->|"call"| UpdateStatus_callee
    ObtainSource_callee["ObtainSource"]
    Service -->|"call"| ObtainSource_callee
    alGetSourcei_callee["alGetSourcei"]
    Service -->|"call"| alGetSourcei_callee
    Release_callee["Release"]
    Service -->|"call"| Release_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStatus` | `CAEAudioChannel` | `0x3277d0` | `0x585574` | No | Yes | UpdateStatus |
| `ObtainSource` | `OALSource` | `0x322920` | `0x585588` | No | Yes | ObtainSource |
| `alGetSourcei` | `—` | `0x320e40` | `0x5855a8` | No | Yes | alGetSourcei |
| `Release` | `OALBase` | `0x3263a0` | `0x5855d8` | No | Yes | Release |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876e20` | — | — | INDIRECTION | No | Yes |
| `0x8c9510` | — | — | DATA | No | Yes |
| `0x92f730` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStaticChannel::Service | CAEStaticChannel | WRITE | Yes | Yes |

## Class Context: `CAEStaticChannel`

```mermaid
classDiagram
    class CAEStaticChannel {
        CAEAudioChannel super_CAEAudioChannel
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetAudioBuffer()
        CAEStaticChannel()
        CAEStaticChannel()
        virtual ~CAEStaticChannel()
        virtual ~CAEStaticChannel()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f710`
