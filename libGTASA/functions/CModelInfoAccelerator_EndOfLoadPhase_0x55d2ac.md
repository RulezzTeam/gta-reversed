# Function: `EndOfLoadPhase`

> **Qualified Name:** `CModelInfoAccelerator::EndOfLoadPhase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d2ac` |
| **Signature** | `void EndOfLoadPhase(CModelInfoAccelerator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CModelInfoAccelerator` |
| **Class** | `CModelInfoAccelerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x55d2ac` .. `0x55d307` |

## Function Metadata

**Comment:**

ModelInfoAccel.cpp:77
DWARF DIE: 80baac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void EndOfLoadPhase(CModelInfoAccelerator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d2ac
 * Qualified namespace: CModelInfoAccelerator
 * Class / struct (namespace): CModelInfoAccelerator
 * Signature: void EndOfLoadPhase(CModelInfoAccelerator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFileForWriting @ 0x328fa0 | CFileMgr
 * CALLEE: Write @ 0x31d510 | CFileMgr
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CModelInfoAccelerator * | CModelInfoAccelerator
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* ModelInfoAccel.cpp:77
   DWARF DIE: 80baac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void EndOfLoadPhase(CModelInfoAccelerator * this) */

void __thiscall CModelInfoAccelerator::EndOfLoadPhase(CModelInfoAccelerator *this)

{
  u_native id;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: u_native fd@[???] */
  if ((this->m_bFileFound == false) &&
     (id = CFileMgr::OpenFileForWriting(this->m_FileName), id != 0)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 sizeWrite@[???]
                       Unresolved local var: int32 writeSize@[???] */
    CFileMgr::Write(id,(char *)this->m_pArrayModelInfoIds,0xa08c);
    CFileMgr::CloseFile(id);
  }
                    /* Begin: inline void FreeModelInfoIds(CModelInfoAccelerator * this) */
  if (this->m_pArrayModelInfoIds != (uint16 *)0x0) {
    operator_delete__(this->m_pArrayModelInfoIds);
  }
  this->m_pArrayModelInfoIds = (uint16 *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d2bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x55d2bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55d2c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x55d2c0` | **CBRANCH** | `` | `(ram, 0x55d2ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x55d2c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55d2c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328fa0, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x55d2d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x55d2d0` | **CBRANCH** | `` | `(ram, 0x55d2ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x55d2d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 9 | `0x55d2d4` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55d2e0` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x1000004f, 8), (...` | Direct function call |
| 11 | `0x55d2e0` | **CAST** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x55d2e8` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x55d2ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 14 | `0x55d2ec` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55d2f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x55d2f0` | **CBRANCH** | `` | `(ram, 0x55d2f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55d2f4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x55d2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x55d2f8` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55d304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 175 | 179 | 4 |
| id | (register, 0x4000, 8) | ? | — | 33 | 45 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CModelInfoAccelerator * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d2ac | — |
| block_1 | BlockNode | B1 | 0x55d2c4 | — |
| block_2 | BlockNode | B2 | 0x55d2d4 | — |
| block_3 | BlockNode | B3 | 0x55d2ec | — |
| block_4 | BlockNode | B4 | 0x55d2f4 | — |
| block_5 | BlockNode | B5 | 0x55d2f8 | — |
| stmt_0 | StmtNode | load | 0x55d2bc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d2bc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55d2c0 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x55d2c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x55d2ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x55d2c4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_10 | StmtNode | call | 0x55d2c8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x328fa0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55d2d0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x55d2d0 | 7 |
| expr_15 | ExprNode | None (ram, 0x55d2ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x55d2d4 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55d2d4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x55d2e0 | 10 |
| expr_21 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x1000004f, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x55d2e0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | call | 0x55d2e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x55d2ec | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55d2ec | 14 |
| expr_29 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55d2f0 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x55d2f0 | 16 |
| expr_33 | ExprNode | None (ram, 0x55d2f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x55d2f4 | 17 |
| expr_35 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x55d2f8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55d2f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x55d304 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d2bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x55d2bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1f, 8) | inferred |
| 2 | 0x55d2c0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x55d2c0 | if ((unique, 0x31300, 1)) goto (ram, 0x55d2ec, 1) |  | (ram, 0x55d2ec, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x55d2c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 5 | 0x55d2c8 | (register, 0x4000, 8) = (ram, 0x328fa0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x328fa0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x55d2d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55d2d0 | if ((unique, 0x31600, 1)) goto (ram, 0x55d2ec, 1) |  | (ram, 0x55d2ec, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x55d2d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 9 | 0x55d2d4 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x55d2e0 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x1000004f, 8), (const, 0xa08c, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x1000004f, 8),... | inferred |
| 11 | 0x55d2e0 | (unique, 0x1000004f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x55d2e8 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x55d2ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 14 | 0x55d2ec | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x55d2f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x55d2f0 | if ((unique, 0x31600, 1)) goto (ram, 0x55d2f8, 1) |  | (ram, 0x55d2f8, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x55d2f4 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x55d2f8 | *((unique, 0x10000047, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8) | exact |
| 19 | 0x55d2f8 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x55d304 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55d2ac\n0x55d2c0"]
    BB1["Block 1\n0x55d2c4\n0x55d2d0"]
    BB2["Block 2\n0x55d2d4\n0x55d2e8"]
    BB3["Block 3\n0x55d2ec\n0x55d2f0"]
    BB4["Block 4\n0x55d2f4\n0x55d2f4"]
    BB5["Block 5\n0x55d2f8\n0x55d304"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d2ac | 0x55d2c0 | 0 | 2 |
| 1 | 0x55d2c4 | 0x55d2d0 | 1 | 2 |
| 2 | 0x55d2d4 | 0x55d2e8 | 1 | 1 |
| 3 | 0x55d2ec | 0x55d2f0 | 3 | 2 |
| 4 | 0x55d2f4 | 0x55d2f4 | 1 | 1 |
| 5 | 0x55d2f8 | 0x55d304 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55d2ac\n0x55d2c3"]
    BB1["Block 1\n0x55d2c4\n0x55d2d3"]
    BB2["Block 2\n0x55d2d4\n0x55d2eb"]
    BB3["Block 3\n0x55d2ec\n0x55d2f3"]
    BB4["Block 4\n0x55d2f4\n0x55d2f7"]
    BB5["Block 5\n0x55d2f8\n0x55d307"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d2ac | 0x55d2c3 | 6 |
| 1 | 0x55d2c4 | 0x55d2d3 | 4 |
| 2 | 0x55d2d4 | 0x55d2eb | 6 |
| 3 | 0x55d2ec | 0x55d2f3 | 2 |
| 4 | 0x55d2f4 | 0x55d2f7 | 1 |
| 5 | 0x55d2f8 | 0x55d307 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CModelInfoAccelerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328fa0, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000047, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EndOfLoadPhase["EndOfLoadPhase"]
    OpenFileForWriting_callee["OpenFileForWriting"]
    EndOfLoadPhase -->|"call"| OpenFileForWriting_callee
    Write_callee["Write"]
    EndOfLoadPhase -->|"call"| Write_callee
    CloseFile_callee["CloseFile"]
    EndOfLoadPhase -->|"call"| CloseFile_callee
    operator_delete___callee["operator.delete[]"]
    EndOfLoadPhase -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFileForWriting` | `CFileMgr` | `0x328fa0` | `0x55d2c8` | No | Yes | OpenFileForWriting |
| `Write` | `CFileMgr` | `0x31d510` | `0x55d2e0` | No | Yes | Write |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x55d2e8` | No | Yes | CloseFile |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x55d2f4` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875828` | — | — | INDIRECTION | No | Yes |
| `0x8c3ea8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CModelInfoAccelerator::EndOfLoadPhase | CModelInfoAccelerator | WRITE | Yes | Yes |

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

