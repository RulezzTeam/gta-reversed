# Function: `OALBuffer`

> **Qualified Name:** `OALBuffer::OALBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439de8` |
| **Signature** | `void OALBuffer(OALBuffer * this, void * dataPtr, uint numBytes, uint freq, uint channels)` |
| **Return Type** | `void` |
| **Namespace** | `OALBuffer` |
| **Class** | `OALBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x439de8` .. `0x439e87` |

## Function Metadata

**Comment:**

OALManagement.cpp:86
DWARF DIE: 264617
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OALBuffer(OALBuffer * this, void * dataPtr, uint numBytes, uint freq, uint channels)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x439de8
 * Qualified namespace: OALBuffer
 * Class / struct (namespace): OALBuffer
 * Signature: void OALBuffer(OALBuffer * this, void * dataPtr, uint numBytes, uint freq, uint channels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGenBuffers @ 0x327070 | (global)
 * CALLEE: alBufferData @ 0x326820 | (global)
 * TYPE: OALBuffer * | OALBuffer
 * TYPE: void * | void
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: uint | uint
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* OALManagement.cpp:86
   DWARF DIE: 264617
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OALBuffer(OALBuffer * this, void * dataPtr, uint numBytes, uint
   freq, uint channels) */

void __thiscall
OALBuffer::OALBuffer(OALBuffer *this,void *dataPtr,uint numBytes,uint freq,uint channels)

{
  ALenum format;
  
                    /* Begin: inline void OALBase(OALBase * this) */
  (this->super_OALBase).refCount = 1;
  OALBase::livingCount = OALBase::livingCount + 1;
  (this->super_OALBase)._vptr_OALBase = (_func_int **)&PTR__OALBuffer_00924e50;
  this->preloopBufferId = 0;
  alGenBuffers(1,(ALuint *)&(this->super_OALBase).field_0xc);
  format = 0x1101;
  if (channels != 1) {
    format = 0x1103;
  }
  alBufferData(*(ALuint *)&(this->super_OALBase).field_0xc,format,dataPtr,numBytes,freq);
  this->bufferSize = numBytes;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 1 | `0x439e0c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x439e0c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x439e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x439e18` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x439e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x439e20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be388, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x439e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x10000087, 8)` | Store value to memory address |
| 8 | `0x439e40` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(unique, 0x22f00, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x439e40` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x924e50, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x439e40` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x439e40` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x439e40` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x10000017, 8)` | Type cast without changing bit representation |
| 13 | `0x439e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x439e44` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x439e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x439e48` | **CALL** | `` | `(ram, 0x327070, 8), (const, 0x1, 4), (unique, 0x1000008f, 8)` | Direct function call |
| 17 | `0x439e48` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x439e48` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x439e4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 20 | `0x439e4c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x439e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x439e4c` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x439e50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 24 | `0x439e5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x439e5c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x439e5c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1103, 4)` | Direct copy/assignment of a value |
| 27 | `0x439e5c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1101, 4)` | Direct copy/assignment of a value |
| 28 | `0x439e6c` | **CALL** | `` | `(ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (regi...` | Direct function call |
| 29 | `0x439e6c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x439e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 31 | `0x439e70` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x439e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x439e84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x439e84` | **COPY** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 220 | 228 | 8 |
| dataPtr | (register, 0x4008, 8) | ? | — | 99 | 99 | 0 |
| format | (unique, 0x3b200, 4) | ? | — | 99 | 132 | 33 |
| format | (register, 0x4040, 4) | ? | — | 132 | 177 | 45 |
| format | (register, 0x4048, 4) | ? | — | 132 | 180 | 48 |
| numBytes | (register, 0x4010, 4) | ? | — | 99 | 101 | 2 |
| freq | (register, 0x4018, 4) | ? | — | 99 | 99 | 0 |
| channels | (register, 0x4020, 4) | ? | — | 84 | 84 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALBuffer * | 1 |
| dataPtr | void * | 1 |
| numBytes | uint | 1 |
| freq | uint | 1 |
| channels | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| format | (unique, 0x3b200, 4) | 0x439e5c | CALL@0x439e6c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x439de8 | — |
| block_1 | BlockNode | B1 | 0x439e5c | — |
| block_2 | BlockNode | B2 | 0x439e5c | — |
| stmt_0 | StmtNode | store | 0x439e0c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x439e0c | 1 |
| expr_3 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x439e0c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x439e0c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001f, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x439e18 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x439e18 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002f, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x439e20 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be388, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | store | 0x439e40 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x10000087, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x439e40 | 8 |
| expr_17 | ExprNode | (ram, 0x9be388, 4) (unique, 0x22f00, 4), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x439e40 | 9 |
| expr_19 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x924e50, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x439e40 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x439e40 | 11 |
| expr_23 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x439e40 | 12 |
| expr_25 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000017, 8) | — | — |
| stmt_26 | StmtNode | store | 0x439e44 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x439e44 | 14 |
| expr_29 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x49, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x439e44 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | call | 0x439e48 | 16 |
| expr_33 | ExprNode | None (ram, 0x327070, 8), (const, 0x1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x439e48 | 17 |
| expr_35 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x439e48 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x439e4c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x439e4c | 20 |
| expr_41 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x439e4c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004f, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x439e4c | 22 |
| expr_45 | ExprNode | (unique, 0x10000097, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x439e50 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x439e5c | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x439e5c | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x439e5c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (const, 0x1103, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x439e5c | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (const, 0x1101, 4) | — | — |
| stmt_56 | StmtNode | call | 0x439e6c | 28 |
| expr_57 | ExprNode | None (ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (registe... | — | — |
| stmt_58 | StmtNode | assignment | 0x439e6c | 29 |
| expr_59 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x63, 4) | — | — |
| stmt_60 | StmtNode | store | 0x439e70 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x439e70 | 31 |
| expr_63 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x65, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x439e70 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_66 | StmtNode | return | 0x439e84 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x439e84 | 34 |
| expr_69 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x439e0c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 1 | 0x439e0c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x22, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x22, 4) | inferred |
| 2 | 0x439e0c | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x439e0c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001f, 8), (const, 0x8, 8) | inferred |
| 4 | 0x439e18 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x439e18 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002f, 8), (const, 0xc, 8) | inferred |
| 6 | 0x439e20 | (unique, 0x22f00, 4) = (ram, 0x9be388, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be388, 4), (const, 0x1, 4) | exact |
| 7 | 0x439e40 | *((unique, 0x10000077, 8)) = (unique, 0x10000087, 8) |  | (const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x10000087, 8) | exact |
| 8 | 0x439e40 | (ram, 0x9be388, 4) = indirect((unique, 0x22f00, 4), (const, 0x46, 4)) | (ram, 0x9be388, 4) | (unique, 0x22f00, 4), (const, 0x46, 4) | inferred |
| 9 | 0x439e40 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x924e50, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x924e50, 8) | inferred |
| 10 | 0x439e40 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x439e40 | (unique, 0x10000077, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 12 | 0x439e40 | (unique, 0x10000087, 8) = cast((unique, 0x10000017, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000017, 8) | inferred |
| 13 | 0x439e44 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 14 | 0x439e44 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x49, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x49, 4) | inferred |
| 15 | 0x439e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x439e48 | (ram, 0x327070, 8)((const, 0x1, 4), (unique, 0x1000008f, 8)) |  | (ram, 0x327070, 8), (const, 0x1, 4), (unique, 0x1000008f, 8) | inferred |
| 17 | 0x439e48 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x4b, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x4b, 4) | inferred |
| 18 | 0x439e48 | (unique, 0x1000008f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000008f, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x439e4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 20 | 0x439e4c | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x439e4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004f, 8), (const, 0xc, 8) | inferred |
| 22 | 0x439e4c | (unique, 0x10000097, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000097, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x439e50 | (register, 0x108, 1) = int_notequal((register, 0x4020, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 24 | 0x439e5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x439e5c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 26 | 0x439e5c | (register, 0x4040, 4) = copy((const, 0x1103, 4)) | (register, 0x4040, 4) | (const, 0x1103, 4) | inferred |
| 27 | 0x439e5c | (register, 0x4048, 4) = copy((const, 0x1101, 4)) | (register, 0x4048, 4) | (const, 0x1101, 4) | inferred |
| 28 | 0x439e6c | (ram, 0x326820, 8)((unique, 0x48f00, 4), (unique, 0x3b200, 4), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (re... | inferred |
| 29 | 0x439e6c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x63, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x63, 4) | inferred |
| 30 | 0x439e70 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 31 | 0x439e70 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x65, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x65, 4) | inferred |
| 32 | 0x439e70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 33 | 0x439e84 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x439e84 | (ram, 0x9be388, 4) = copy((ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x439de8\n0x439e5c"]
    BB1["Block 1\n0x439e5c\n0x439e5c"]
    BB2["Block 2\n0x439e5c\n0x439e84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439de8 | 0x439e5c | 0 | 2 |
| 1 | 0x439e5c | 0x439e5c | 1 | 1 |
| 2 | 0x439e5c | 0x439e84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x439de8\n0x439e87"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x439de8 | 0x439e87 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALBuffer * |
| parameter | dataPtr | void * |
| parameter | numBytes | uint |
| parameter | freq | uint |
| parameter | channels | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000077, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327070, 8) |
| call_arg | callee: (ram, 0x326820, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OALBuffer["OALBuffer"]
    OALBuffer_caller["OALBuffer"]
    OALBuffer_caller --> OALBuffer
    alGenBuffers_callee["alGenBuffers"]
    OALBuffer -->|"call"| alGenBuffers_callee
    alBufferData_callee["alBufferData"]
    OALBuffer -->|"call"| alBufferData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OALBuffer` | `OALBuffer` | `0x32fc10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGenBuffers` | `—` | `0x327070` | `0x439e48` | No | Yes | alGenBuffers |
| `alBufferData` | `—` | `0x326820` | `0x439e6c` | No | Yes | alBufferData |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948eb8` | — | — | DATA | No | Yes |
| `0x32fc1c` | OALBuffer::OALBuffer | OALBuffer | COMPUTED_CALL | Yes | Yes |
| `0x86dfc8` | — | — | INDIRECTION | No | Yes |
| `0x8a5108` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | OALBuffer::OALBuffer | OALBuffer | WRITE | Yes | Yes |

## Class Context: `OALBuffer`

```mermaid
classDiagram
    class OALBuffer {
        OALBase super_OALBase
        ALuint bufferId
        ALuint preloopBufferId
        uint bufferSize
        OALBuffer()
        OALBuffer()
        OALBuffer()
        OALBuffer()
        virtual ~OALBuffer()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e40`
