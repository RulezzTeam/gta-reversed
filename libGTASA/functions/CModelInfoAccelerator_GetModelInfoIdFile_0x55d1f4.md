# Function: `GetModelInfoIdFile`

> **Qualified Name:** `CModelInfoAccelerator::GetModelInfoIdFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d1f4` |
| **Signature** | `bool GetModelInfoIdFile(CModelInfoAccelerator * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CModelInfoAccelerator` |
| **Class** | `CModelInfoAccelerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x55d1f4` .. `0x55d27b` |

## Function Metadata

**Comment:**

ModelInfoAccel.cpp:47
DWARF DIE: 80b9ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetModelInfoIdFile(CModelInfoAccelerator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d1f4
 * Qualified namespace: CModelInfoAccelerator
 * Class / struct (namespace): CModelInfoAccelerator
 * Signature: bool GetModelInfoIdFile(CModelInfoAccelerator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: CModelInfoAccelerator * | CModelInfoAccelerator
 * TYPE: char | char
 * TYPE: uint16 * | uint16
 * TYPE: typedef OSFile void * | typedef OSFile void
 */

/* ModelInfoAccel.cpp:47
   DWARF DIE: 80b9ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetModelInfoIdFile(CModelInfoAccelerator * this) */

bool __thiscall CModelInfoAccelerator::GetModelInfoIdFile(CModelInfoAccelerator *this)

{
  char cVar1;
  OSFile file;
  uint16 *__s;
  
                    /* Unresolved local var: u_native fd@[???] */
  file = (OSFile)CFileMgr::OpenFile(this->m_FileName,"rb");
  cVar1 = file != (OSFile)0x0;
                    /* Begin: inline void AllocModelInfoIds(CModelInfoAccelerator * this) */
  this->m_bFileFound = (bool)cVar1;
  __s = operator_new__(0xa08c);
  this->m_pArrayModelInfoIds = __s;
  memset(__s,0,0xa08c);
  if (file != (OSFile)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 sizeRead@[???]
                       Unresolved local var: int32 readSize@[???]
                       Begin: inline int32 ReadEndian<unsigned_short>(u_native id, unsigned short *
                       pData, int32 count) */
    OS_FileRead(file,__s,0xa08c);
    CFileMgr::CloseFile((u_native)file);
    cVar1 = this->m_bFileFound;
  }
  return cVar1 != '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d20c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x55d214` | **CALL** | `(unique, 0x10000063, 8)` | `(ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x1000003b, 8)` | Direct function call |
| 2 | `0x55d214` | **COPY** | `(unique, 0x1000003b, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 3 | `0x55d214` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 4 | `0x55d21c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x55d228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000006b, 1)` | Store value to memory address |
| 6 | `0x55d228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55d228` | **CAST** | `(unique, 0x1000006b, 1)` | `(register, 0x108, 1)` | Type cast without changing bit representation |
| 8 | `0x55d22c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xa08c, 8)` | Direct function call |
| 9 | `0x55d23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4000, 8)` | Store value to memory address |
| 10 | `0x55d23c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55d240` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 12 | `0x55d244` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x55d244` | **CBRANCH** | `` | `(ram, 0x55d264, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x55d254` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 15 | `0x55d25c` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 16 | `0x55d25c` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x55d260` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x55d260` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x55d264` | **MULTIEQUAL** | `(unique, 0x10000035, 1)` | `(register, 0x108, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x55d26c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000035, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x55d278` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x55d278` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 260 | 263 | 3 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 81 | 219 | 138 |
| cVar1 | (unique, 0x10000035, 1) | ? | — | 100 | 219 | 119 |
| cVar1 | (register, 0x108, 1) | ? | — | 49 | 265 | 216 |
| __s | (register, 0x4000, 8) | ? | — | 61 | 76 | 15 |
| file | (register, 0x4000, 8) | ? | — | 49 | 266 | 217 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CModelInfoAccelerator * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x10000035, 1) | 0x55d264 | INT_NOTEQUAL@0x55d26c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d1f4 | — |
| block_1 | BlockNode | B1 | 0x55d248 | — |
| block_2 | BlockNode | B2 | 0x55d264 | — |
| stmt_0 | StmtNode | assignment | 0x55d20c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_2 | StmtNode | call | 0x55d214 | 1 |
| expr_3 | ExprNode | (unique, 0x10000063, 8) (ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_4 | StmtNode | assignment | 0x55d214 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003b, 8) (const, 0x83e378, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55d214 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000063, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55d21c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x55d228 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000006b, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x55d228 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55d228 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006b, 1) (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x55d22c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0xa08c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x55d23c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55d23c | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x55d240 | 11 |
| expr_23 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xa0... | — | — |
| stmt_24 | StmtNode | assignment | 0x55d244 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x55d244 | 13 |
| expr_27 | ExprNode | None (ram, 0x55d264, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x55d254 | 14 |
| expr_29 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_30 | StmtNode | call | 0x55d25c | 15 |
| expr_31 | ExprNode | None (ram, 0x32f800, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55d25c | 16 |
| expr_33 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x55d260 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55d260 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55d264 | 19 |
| expr_39 | ExprNode | (unique, 0x10000035, 1) (register, 0x108, 1), (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x55d26c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x10000035, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | return | 0x55d278 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x55d278 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d20c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 1 | 0x55d214 | (unique, 0x10000063, 8) = (ram, 0x32d730, 8)((unique, 0x23700, 8), (unique, 0x1000003b, 8)) | (unique, 0x10000063, 8) | (ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x1000003b, 8) | inferred |
| 2 | 0x55d214 | (unique, 0x1000003b, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000003b, 8) | (const, 0x83e378, 8) | inferred |
| 3 | 0x55d214 | (register, 0x4000, 8) = cast((unique, 0x10000063, 8)) | (register, 0x4000, 8) | (unique, 0x10000063, 8) | inferred |
| 4 | 0x55d21c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55d228 | *((unique, 0xbc00, 8)) = (unique, 0x1000006b, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000006b, 1) | exact |
| 6 | 0x55d228 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1f, 8) | inferred |
| 7 | 0x55d228 | (unique, 0x1000006b, 1) = cast((register, 0x108, 1)) | (unique, 0x1000006b, 1) | (register, 0x108, 1) | inferred |
| 8 | 0x55d22c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0xa08c, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0xa08c, 8) | inferred |
| 9 | 0x55d23c | *((unique, 0x10000053, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4000, 8) | exact |
| 10 | 0x55d23c | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x55d240 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xa08c, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 12 | 0x55d244 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x55d244 | if ((unique, 0x31600, 1)) goto (ram, 0x55d264, 1) |  | (ram, 0x55d264, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x55d254 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0xa08c, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 15 | 0x55d25c | (ram, 0x32f800, 8)((unique, 0x1000006c, 8)) |  | (ram, 0x32f800, 8), (unique, 0x1000006c, 8) | inferred |
| 16 | 0x55d25c | (unique, 0x1000006c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x55d260 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x55d260 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1f, 8) | inferred |
| 19 | 0x55d264 | (unique, 0x10000035, 1) = phi((register, 0x108, 1), (unique, 0x4a100, 1)) | (unique, 0x10000035, 1) | (register, 0x108, 1), (unique, 0x4a100, 1) | inferred |
| 20 | 0x55d26c | (register, 0x108, 1) = int_notequal((unique, 0x10000035, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000035, 1), (const, 0x0, 1) | inferred |
| 21 | 0x55d278 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x55d278 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55d1f4\n0x55d244"]
    BB1["Block 1\n0x55d248\n0x55d260"]
    BB2["Block 2\n0x55d264\n0x55d278"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d1f4 | 0x55d244 | 0 | 2 |
| 1 | 0x55d248 | 0x55d260 | 1 | 1 |
| 2 | 0x55d264 | 0x55d278 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55d1f4\n0x55d247"]
    BB1["Block 1\n0x55d248\n0x55d263"]
    BB2["Block 2\n0x55d264\n0x55d27b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d1f4 | 0x55d247 | 21 |
| 1 | 0x55d248 | 0x55d263 | 7 |
| 2 | 0x55d264 | 0x55d27b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CModelInfoAccelerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d730, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelInfoIdFile["GetModelInfoIdFile"]
    OpenFile_callee["OpenFile"]
    GetModelInfoIdFile -->|"call"| OpenFile_callee
    operator_new___callee["operator.new[]"]
    GetModelInfoIdFile -->|"call"| operator_new___callee
    memset_callee["memset"]
    GetModelInfoIdFile -->|"call"| memset_callee
    OS_FileRead_callee["OS_FileRead"]
    GetModelInfoIdFile -->|"call"| OS_FileRead_callee
    CloseFile_callee["CloseFile"]
    GetModelInfoIdFile -->|"call"| CloseFile_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x55d214` | No | Yes | OpenFile |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x55d22c` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x55d240` | No | Yes | memset |
| `OS_FileRead` | `—` | `0x32dff0` | `0x55d254` | No | Yes | OS_FileRead |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x55d25c` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875818` | — | — | INDIRECTION | No | Yes |
| `0x8c3e60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CModelInfoAccelerator::GetModelInfoIdFile | CModelInfoAccelerator | WRITE | Yes | Yes |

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

