# Function: `Begin`

> **Qualified Name:** `CModelInfoAccelerator::Begin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d3fc` |
| **Signature** | `void Begin(CModelInfoAccelerator * this, char * pFileName)` |
| **Return Type** | `void` |
| **Namespace** | `CModelInfoAccelerator` |
| **Class** | `CModelInfoAccelerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x55d3fc` .. `0x55d497` |

## Function Metadata

**Comment:**

ModelInfoAccel.cpp:171
DWARF DIE: 80bc8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Begin(CModelInfoAccelerator * this, char * pFileName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d3fc
 * Qualified namespace: CModelInfoAccelerator
 * Class / struct (namespace): CModelInfoAccelerator
 * Signature: void Begin(CModelInfoAccelerator * this, char * pFileName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: uint16 * | uint16
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: char * | char
 * TYPE: CModelInfoAccelerator * | CModelInfoAccelerator
 */

/* ModelInfoAccel.cpp:171
   DWARF DIE: 80bc8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Begin(CModelInfoAccelerator * this, char * pFileName) */

void __thiscall CModelInfoAccelerator::Begin(CModelInfoAccelerator *this,char *pFileName)

{
  OSFile file;
  uint16 *__s;
  
  strcpy(this->m_FileName,pFileName);
  if (this->m_bHasRun == false) {
                    /* Begin: inline bool GetModelInfoIdFile(CModelInfoAccelerator * this)
                       Unresolved local var: u_native fd@[???] */
    file = (OSFile)CFileMgr::OpenFile(this->m_FileName,"rb");
                    /* Begin: inline void AllocModelInfoIds(CModelInfoAccelerator * this) */
    this->m_bFileFound = file != (OSFile)0x0;
    __s = operator_new__(0xa08c);
    this->m_pArrayModelInfoIds = __s;
    memset(__s,0,0xa08c);
    if (file != (OSFile)0x0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int32 sizeRead@[???]
                       Begin: inline int32 ReadEndian<unsigned_short>(u_native id, unsigned short *
                       pData, int32 count) */
      OS_FileRead(file,__s,0xa08c);
      CFileMgr::CloseFile((u_native)file);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x55d418` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x55d41c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x55d41c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55d420` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x55d420` | **CBRANCH** | `` | `(ram, 0x55d434, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55d430` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x55d440` | **CALL** | `(unique, 0x10000067, 8)` | `(ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x1000003f, 8)` | Direct function call |
| 8 | `0x55d440` | **COPY** | `(unique, 0x1000003f, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 9 | `0x55d440` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 10 | `0x55d448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x55d454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 12 | `0x55d454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55d458` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xa08c, 8)` | Direct function call |
| 14 | `0x55d468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x55d468` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55d46c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 17 | `0x55d470` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x55d470` | **CBRANCH** | `` | `(ram, 0x55d424, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x55d480` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 20 | `0x55d494` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x1000006f, 8)` | Direct function call |
| 21 | `0x55d494` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x55d494` | **CAST** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (register, 0x4000, 8) | ? | — | 84 | 99 | 15 |
| file | (register, 0x4000, 8) | ? | — | 72 | 290 | 218 |
| pFileName | (register, 0x4008, 8) | ? | — | 32 | 32 | 0 |
| this | (register, 0x4000, 8) | ? | — | 285 | 288 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFileName | char * | 1 |
| this | CModelInfoAccelerator * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d3fc | — |
| block_1 | BlockNode | B1 | 0x55d434 | — |
| block_2 | BlockNode | B2 | 0x55d474 | — |
| block_3 | BlockNode | B3 | 0x55d424 | — |
| stmt_0 | StmtNode | assignment | 0x55d410 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_2 | StmtNode | call | 0x55d418 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | load | 0x55d41c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55d41c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55d420 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x55d420 | 5 |
| expr_11 | ExprNode | None (ram, 0x55d434, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | return | 0x55d430 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x55d440 | 7 |
| expr_15 | ExprNode | (unique, 0x10000067, 8) (ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x55d440 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003f, 8) (const, 0x83e378, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55d440 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x10000067, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55d448 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x55d454 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x55d454 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1f, 8) | — | — |
| stmt_26 | StmtNode | call | 0x55d458 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0xa08c, 8) | — | — |
| stmt_28 | StmtNode | store | 0x55d468 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005f, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55d468 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x55d46c | 16 |
| expr_33 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xa0... | — | — |
| stmt_34 | StmtNode | assignment | 0x55d470 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x55d470 | 18 |
| expr_37 | ExprNode | None (ram, 0x55d424, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x55d480 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_40 | StmtNode | call | 0x55d494 | 20 |
| expr_41 | ExprNode | None (ram, 0x32f800, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_42 | StmtNode | return | 0x55d494 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55d494 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d410 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 1 | 0x55d418 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x55d41c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x55d41c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 4 | 0x55d420 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x55d420 | if ((unique, 0x31500, 1)) goto (ram, 0x55d434, 1) |  | (ram, 0x55d434, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x55d430 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x55d440 | (unique, 0x10000067, 8) = (ram, 0x32d730, 8)((unique, 0x23700, 8), (unique, 0x1000003f, 8)) | (unique, 0x10000067, 8) | (ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x1000003f, 8) | inferred |
| 8 | 0x55d440 | (unique, 0x1000003f, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000003f, 8) | (const, 0x83e378, 8) | inferred |
| 9 | 0x55d440 | (register, 0x4000, 8) = cast((unique, 0x10000067, 8)) | (register, 0x4000, 8) | (unique, 0x10000067, 8) | inferred |
| 10 | 0x55d448 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x55d454 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 12 | 0x55d454 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1f, 8) | inferred |
| 13 | 0x55d458 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0xa08c, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0xa08c, 8) | inferred |
| 14 | 0x55d468 | *((unique, 0x1000005f, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005f, 8), (register, 0x4000, 8) | exact |
| 15 | 0x55d468 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x55d46c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xa08c, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 17 | 0x55d470 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x55d470 | if ((unique, 0x31600, 1)) goto (ram, 0x55d424, 1) |  | (ram, 0x55d424, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x55d480 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0xa08c, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 20 | 0x55d494 | (ram, 0x32f800, 8)((unique, 0x1000006f, 8)) |  | (ram, 0x32f800, 8), (unique, 0x1000006f, 8) | inferred |
| 21 | 0x55d494 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x55d494 | (unique, 0x1000006f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55d3fc\n0x55d420"]
    BB1["Block 1\n0x55d434\n0x55d470"]
    BB2["Block 2\n0x55d474\n0x55d494"]
    BB3["Block 3\n0x55d424\n0x55d430"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d3fc | 0x55d420 | 0 | 2 |
| 1 | 0x55d434 | 0x55d470 | 1 | 2 |
| 2 | 0x55d474 | 0x55d494 | 1 | 0 |
| 3 | 0x55d424 | 0x55d430 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55d3fc\n0x55d423"]
    BB1["Block 1\n0x55d424\n0x55d433"]
    BB2["Block 2\n0x55d434\n0x55d473"]
    BB3["Block 3\n0x55d474\n0x55d497"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d3fc | 0x55d423 | 10 |
| 1 | 0x55d424 | 0x55d433 | 4 |
| 2 | 0x55d434 | 0x55d473 | 16 |
| 3 | 0x55d474 | 0x55d497 | 9 |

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
| parameter | pFileName | char * |
| parameter | this | CModelInfoAccelerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32d730, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x1000005f, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Begin["Begin"]
    Begin_caller["Begin"]
    Begin_caller --> Begin
    strcpy_callee["strcpy"]
    Begin -->|"call"| strcpy_callee
    OpenFile_callee["OpenFile"]
    Begin -->|"call"| OpenFile_callee
    operator_new___callee["operator.new[]"]
    Begin -->|"call"| operator_new___callee
    memset_callee["memset"]
    Begin -->|"call"| memset_callee
    OS_FileRead_callee["OS_FileRead"]
    Begin -->|"call"| OS_FileRead_callee
    CloseFile_callee["CloseFile"]
    Begin -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Begin` | `CModelInfoAccelerator` | `0x32f700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x55d418` | No | Yes | strcpy |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x55d440` | No | Yes | OpenFile |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x55d458` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x55d46c` | No | Yes | memset |
| `OS_FileRead` | `—` | `0x32dff0` | `0x55d480` | No | Yes | OS_FileRead |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x55d494` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c30` | — | — | DATA | No | Yes |
| `0x32f70c` | CModelInfoAccelerator::Begin | CModelInfoAccelerator | COMPUTED_CALL | Yes | Yes |
| `0x875850` | — | — | INDIRECTION | No | Yes |
| `0x8c3f38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CModelInfoAccelerator::Begin | CModelInfoAccelerator | WRITE | Yes | Yes |

## Class Context: `CModelInfoAccelerator`

```mermaid
classDiagram
    class CModelInfoAccelerator {
        uint16 * m_pArrayModelInfoIds
        uint16 m_nModelInfosAdded
        char[20] m_FileName
        bool m_bHasRun
        bool m_bFileFound
        GetEntry()
        GetNextModelInfoId()
        End()
        Begin()
        CModelInfoAccelerator()
    }
    note "No inheritance relations found"
```

