# Function: `IsSoundPlaying`

> **Qualified Name:** `CAEStaticChannel::IsSoundPlaying`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5855ec` |
| **Signature** | `Bool8 IsSoundPlaying(CAEStaticChannel * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEStaticChannel` |
| **Class** | `CAEStaticChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x5855ec` .. `0x585663` |

## Function Metadata

**Comment:**

AEStaticChannel_PC.cpp:464
DWARF DIE: 8f992d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 IsSoundPlaying(CAEStaticChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5855ec
 * Qualified namespace: CAEStaticChannel
 * Class / struct (namespace): CAEStaticChannel
 * Signature: Bool8 IsSoundPlaying(CAEStaticChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: OALSource * | OALSource
 * TYPE: CAEStaticChannel * | CAEStaticChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */
/* AEStaticChannel_PC.cpp:464
   DWARF DIE: 8f992d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 IsSoundPlaying(CAEStaticChannel * this) */

Bool8 __thiscall CAEStaticChannel::IsSoundPlaying(CAEStaticChannel *this)

{
  ALuint source;
  bool bVar1;
  int iVar2;
  OALSource *this_00;
  
  this_00 = (this->super_CAEAudioChannel).oalSource;
  if (this_00 == (OALSource *)0x0) {
    bVar1 = false;
  }
  else if (((this->super_CAEAudioChannel).m_bPaused == '\0') &&
          ((this->super_CAEAudioChannel).field_0x35 == '\0')) {
                    /* Begin: inline ALint GetState(OALSource * this, bool force) */
    OALSource::ObtainSource(this_00);
    iVar2 = this_00->curState;
    if (iVar2 == 0) {
      source = *(ALuint *)&(this_00->super_OALBase).field_0xc;
      this_00->curState = 0x1014;
      alGetSourcei(source,0x1010,&this_00->curState);
      iVar2 = this_00->curState;
    }
    bVar1 = iVar2 == 0x1012;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5855f8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5855f8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5855f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5855fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x5855fc` | **CBRANCH** | `` | `(ram, 0x585618, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x585600` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x585600` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x585600` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x585604` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x585604` | **CBRANCH** | `` | `(ram, 0x585610, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x585608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x585608` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x585608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000038, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x58560c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x58560c` | **CBRANCH** | `` | `(ram, 0x585628, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x585610` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x585614` | **BRANCH** | `` | `(ram, 0x58561c, 1)` | Unconditional jump to target address |
| 17 | `0x585618` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x58561c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x585624` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x585624` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 21 | `0x58562c` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x4098, 8)` | Direct function call |
| 22 | `0x585634` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 23 | `0x585634` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x585638` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x585638` | **CBRANCH** | `` | `(ram, 0x585654, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x58563c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 27 | `0x58563c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58563c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x58563c` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 30 | `0x585648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 31 | `0x585648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x58564c` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regist...` | Direct function call |
| 33 | `0x585650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x585650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x585654` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x585658` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 37 | `0x585660` | **BRANCH** | `` | `(ram, 0x58561c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| source | (unique, 0x48f00, 4) | ? | — | 53 | 60 | 7 |
| bVar1 | (register, 0x108, 1) | ? | — | 69 | 193 | 124 |
| bVar1 | (register, 0x4000, 1) | ? | — | 132 | 193 | 61 |
| bVar1 | (register, 0x4000, 1) | ? | — | 190 | 193 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 192 | 193 | 1 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 62 | 173 | 111 |
| iVar2 | (unique, 0x49300, 4) | ? | — | 48 | 173 | 125 |
| iVar2 | (register, 0x4040, 4) | ? | — | 69 | 173 | 104 |
| this_00 | (register, 0x4098, 8) | ? | — | 17 | 209 | 192 |
| this | (register, 0x4000, 8) | ? | — | 199 | 203 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStaticChannel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x58561c | COPY@0x585624 |
| iVar2 | (register, 0x4040, 4) | 0x585654 | INT_EQUAL@0x585658 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 27

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5855ec | — |
| block_1 | BlockNode | B1 | 0x585618 | — |
| block_2 | BlockNode | B2 | 0x585600 | — |
| block_3 | BlockNode | B3 | 0x585608 | — |
| block_4 | BlockNode | B4 | 0x585628 | — |
| block_5 | BlockNode | B5 | 0x58563c | — |
| block_6 | BlockNode | B6 | 0x585654 | — |
| block_7 | BlockNode | B7 | 0x585610 | — |
| block_8 | BlockNode | B8 | 0x58561c | — |
| stmt_0 | StmtNode | load | 0x5855f8 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5855f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5855f8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000018, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5855fc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5855fc | 4 |
| expr_9 | ExprNode | None (ram, 0x585618, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x585600 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x585600 | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x585600 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x585604 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x585604 | 9 |
| expr_19 | ExprNode | None (ram, 0x585610, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | load | 0x585608 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x585608 | 11 |
| expr_23 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x585608 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000038, 8), (const, 0x35, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x58560c | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x58560c | 14 |
| expr_29 | ExprNode | None (ram, 0x585628, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x585610 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x585614 | 16 |
| expr_33 | ExprNode | None (ram, 0x58561c, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x585618 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x58561c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1), (register,... | — | — |
| stmt_38 | StmtNode | return | 0x585624 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x585624 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | call | 0x58562c | 21 |
| expr_43 | ExprNode | None (ram, 0x322920, 8), (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | load | 0x585634 | 22 |
| expr_45 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x585634 | 23 |
| expr_47 | ExprNode | (register, 0x4010, 8) (register, 0x4098, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x585638 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x585638 | 25 |
| expr_51 | ExprNode | None (ram, 0x585654, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | load | 0x58563c | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58563c | 27 |
| expr_55 | ExprNode | (unique, 0x10000050, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58563c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58563c | 29 |
| expr_59 | ExprNode | (unique, 0x10000090, 8) (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x585648 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x585648 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x38, 8) | — | — |
| stmt_64 | StmtNode | call | 0x58564c | 32 |
| expr_65 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (register,... | — | — |
| stmt_66 | StmtNode | load | 0x585650 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x585650 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x38, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x585654 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x585658 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1012, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x585660 | 37 |
| expr_75 | ExprNode | None (ram, 0x58561c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5855f8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5855f8 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5855f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000018, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5855fc | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5855fc | if ((unique, 0x31600, 1)) goto (ram, 0x585618, 1) |  | (ram, 0x585618, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x585600 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x585600 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x585600 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8), (const, 0x24, 8) | inferred |
| 8 | 0x585604 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x585604 | if ((unique, 0x31300, 1)) goto (ram, 0x585610, 1) |  | (ram, 0x585610, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x585608 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x585608 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x585608 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000038, 8), (const, 0x35, 8) | inferred |
| 13 | 0x58560c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x58560c | if ((unique, 0x31500, 1)) goto (ram, 0x585628, 1) |  | (ram, 0x585628, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x585610 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x585614 | branch((ram, 0x58561c, 1)) |  | (ram, 0x58561c, 1) | inferred |
| 17 | 0x585618 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x58561c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x585624 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x585624 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 21 | 0x58562c | (ram, 0x322920, 8)((register, 0x4098, 8)) |  | (ram, 0x322920, 8), (register, 0x4098, 8) | inferred |
| 22 | 0x585634 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 23 | 0x585634 | (register, 0x4010, 8) = ptrsub((register, 0x4098, 8), (const, 0x38, 8)) | (register, 0x4010, 8) | (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 24 | 0x585638 | (unique, 0x31300, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 25 | 0x585638 | if ((unique, 0x31300, 1)) goto (ram, 0x585654, 1) |  | (ram, 0x585654, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x58563c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 27 | 0x58563c | (unique, 0x10000050, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 28 | 0x58563c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0xc, 8) | inferred |
| 29 | 0x58563c | (unique, 0x10000090, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000090, 8) | (unique, 0xc000, 8) | inferred |
| 30 | 0x585648 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 31 | 0x585648 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 32 | 0x58564c | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1010, 4), (register, 0x4010, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regi... | inferred |
| 33 | 0x585650 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x585650 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 35 | 0x585654 | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x585658 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1012, 4) | inferred |
| 37 | 0x585660 | branch((ram, 0x58561c, 1)) |  | (ram, 0x58561c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5855ec\n0x5855fc"]
    BB1["Block 1\n0x585618\n0x585618"]
    BB2["Block 2\n0x585600\n0x585604"]
    BB3["Block 3\n0x585608\n0x58560c"]
    BB4["Block 4\n0x585628\n0x585638"]
    BB5["Block 5\n0x58563c\n0x585650"]
    BB6["Block 6\n0x585654\n0x585660"]
    BB7["Block 7\n0x585610\n0x585614"]
    BB8["Block 8\n0x58561c\n0x585624"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5855ec | 0x5855fc | 0 | 2 |
| 1 | 0x585618 | 0x585618 | 1 | 1 |
| 2 | 0x585600 | 0x585604 | 1 | 2 |
| 3 | 0x585608 | 0x58560c | 1 | 2 |
| 4 | 0x585628 | 0x585638 | 1 | 2 |
| 5 | 0x58563c | 0x585650 | 1 | 1 |
| 6 | 0x585654 | 0x585660 | 2 | 1 |
| 7 | 0x585610 | 0x585614 | 2 | 1 |
| 8 | 0x58561c | 0x585624 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5855ec\n0x5855ff"]
    BB1["Block 1\n0x585600\n0x585607"]
    BB2["Block 2\n0x585608\n0x58560f"]
    BB3["Block 3\n0x585610\n0x585617"]
    BB4["Block 4\n0x585618\n0x58561b"]
    BB5["Block 5\n0x58561c\n0x585627"]
    BB6["Block 6\n0x585628\n0x58563b"]
    BB7["Block 7\n0x58563c\n0x585653"]
    BB8["Block 8\n0x585654\n0x585663"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5855ec | 0x5855ff | 5 |
| 1 | 0x585600 | 0x585607 | 2 |
| 2 | 0x585608 | 0x58560f | 2 |
| 3 | 0x585610 | 0x585617 | 2 |
| 4 | 0x585618 | 0x58561b | 1 |
| 5 | 0x58561c | 0x585627 | 3 |
| 6 | 0x585628 | 0x58563b | 5 |
| 7 | 0x58563c | 0x585653 | 6 |
| 8 | 0x585654 | 0x585663 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStaticChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322920, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320e40, 8) |

## Call Graph

```mermaid
flowchart LR
    IsSoundPlaying["IsSoundPlaying"]
    ObtainSource_callee["ObtainSource"]
    IsSoundPlaying -->|"call"| ObtainSource_callee
    alGetSourcei_callee["alGetSourcei"]
    IsSoundPlaying -->|"call"| alGetSourcei_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObtainSource` | `OALSource` | `0x322920` | `0x58562c` | No | Yes | ObtainSource |
| `alGetSourcei` | `—` | `0x320e40` | `0x58564c` | No | Yes | alGetSourcei |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876e28` | — | — | INDIRECTION | No | Yes |
| `0x8c9530` | — | — | DATA | No | Yes |
| `0x92f738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStaticChannel::IsSoundPlaying | CAEStaticChannel | WRITE | Yes | Yes |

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
