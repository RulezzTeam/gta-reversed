# Function: `ReadVideoCardCapsFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f84e4` |
| **Signature** | `void ReadVideoCardCapsFile(uint32 * regRasterType32, uint32 * regRasterType24, uint32 * regRasterType16, uint32 * regRasterType8)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x7f84e4` .. `0x7f85a3` |

## Function Metadata

**Comment:**

TxdLoad.cpp:386
DWARF DIE: 12e04e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f84e4
 * Signature: void ReadVideoCardCapsFile(uint32 * regRasterType32, uint32 * regRasterType24, uint32 * regRasterType16, uint32 * regRasterType8)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: uint32 * | uint32
 */

/* TxdLoad.cpp:386
   DWARF DIE: 12e04e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ReadVideoCardCapsFile
               (uint32 *regRasterType32,uint32 *regRasterType24,uint32 *regRasterType16,
               uint32 *regRasterType8)

{
  OSFile file;
  
                    /* Unresolved local var: u_native fid@[???] */
  *regRasterType32 = 0xffffffff;
  *regRasterType24 = 0xffffffff;
  *regRasterType16 = 0xffffffff;
  *regRasterType8 = 0xffffffff;
  file = (OSFile)CFileMgr::OpenFile("DATA\\CAPS.DAT","rb");
  if (file != (OSFile)0x0) {
                    /* Begin: inline int32 ReadEndian<unsigned_int>(u_native id, uint * pData, int32
                       count) */
    OS_FileRead(file,regRasterType32,4);
                    /* Begin: inline int32 ReadEndian<unsigned_int>(u_native id, uint * pData, int32
                       count) */
    OS_FileRead(file,regRasterType24,4);
                    /* Begin: inline int32 ReadEndian<unsigned_int>(u_native id, uint * pData, int32
                       count) */
    OS_FileRead(file,regRasterType16,4);
                    /* Begin: inline int32 ReadEndian<unsigned_int>(u_native id, uint * pData, int32
                       count) */
    OS_FileRead(file,regRasterType8,4);
    CFileMgr::CloseFile((u_native)file);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f851c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1 | `0x7f8520` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2 | `0x7f8524` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3 | `0x7f8528` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 4 | `0x7f852c` | **CALL** | `(unique, 0x10000047, 8)` | `(ram, 0x32d730, 8), (unique, 0x1000003f, 8), (unique, 0x10000037, 8)` | Direct function call |
| 5 | `0x7f852c` | **COPY** | `(unique, 0x10000037, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 6 | `0x7f852c` | **COPY** | `(unique, 0x1000003f, 8)` | `(const, 0x864f80, 8)` | Direct copy/assignment of a value |
| 7 | `0x7f852c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 8 | `0x7f8534` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7f8534` | **CBRANCH** | `` | `(ram, 0x7f8590, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7f8544` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 11 | `0x7f8554` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 12 | `0x7f8564` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 13 | `0x7f8574` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4018, 8), (co...` | Direct function call |
| 14 | `0x7f858c` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x1000004f, 8)` | Direct function call |
| 15 | `0x7f858c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x7f858c` | **CAST** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x7f85a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 60 | 274 | 214 |
| regRasterType24 | (register, 0x4008, 8) | ? | — | 52 | 71 | 19 |
| regRasterType32 | (register, 0x4000, 8) | ? | — | 50 | 66 | 16 |
| regRasterType8 | (register, 0x4018, 8) | ? | — | 56 | 81 | 25 |
| regRasterType16 | (register, 0x4010, 8) | ? | — | 54 | 76 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| regRasterType24 | uint32 * | 1 |
| regRasterType32 | uint32 * | 1 |
| regRasterType8 | uint32 * | 1 |
| regRasterType16 | uint32 * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f84e4 | — |
| block_1 | BlockNode | B1 | 0x7f8590 | — |
| block_2 | BlockNode | B2 | 0x7f8538 | — |
| stmt_0 | StmtNode | store | 0x7f851c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | store | 0x7f8520 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7f8524 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | store | 0x7f8528 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | call | 0x7f852c | 4 |
| expr_9 | ExprNode | (unique, 0x10000047, 8) (ram, 0x32d730, 8), (unique, 0x1000003f, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x7f852c | 5 |
| expr_11 | ExprNode | (unique, 0x10000037, 8) (const, 0x83e378, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f852c | 6 |
| expr_13 | ExprNode | (unique, 0x1000003f, 8) (const, 0x864f80, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f852c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x10000047, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f8534 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7f8534 | 9 |
| expr_19 | ExprNode | None (ram, 0x7f8590, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7f8544 | 10 |
| expr_21 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_22 | StmtNode | call | 0x7f8554 | 11 |
| expr_23 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_24 | StmtNode | call | 0x7f8564 | 12 |
| expr_25 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (const... | — | — |
| stmt_26 | StmtNode | call | 0x7f8574 | 13 |
| expr_27 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4018, 8), (const... | — | — |
| stmt_28 | StmtNode | call | 0x7f858c | 14 |
| expr_29 | ExprNode | None (ram, 0x32f800, 8), (unique, 0x1000004f, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7f858c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f858c | 16 |
| expr_33 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x7f85a0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f851c | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 1 | 0x7f8520 | *((register, 0x4008, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4) | exact |
| 2 | 0x7f8524 | *((register, 0x4010, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4) | exact |
| 3 | 0x7f8528 | *((register, 0x4018, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xffffffff, 4) | exact |
| 4 | 0x7f852c | (unique, 0x10000047, 8) = (ram, 0x32d730, 8)((unique, 0x1000003f, 8), (unique, 0x10000037, 8)) | (unique, 0x10000047, 8) | (ram, 0x32d730, 8), (unique, 0x1000003f, 8), (unique, 0x10000037, 8) | inferred |
| 5 | 0x7f852c | (unique, 0x10000037, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000037, 8) | (const, 0x83e378, 8) | inferred |
| 6 | 0x7f852c | (unique, 0x1000003f, 8) = copy((const, 0x864f80, 8)) | (unique, 0x1000003f, 8) | (const, 0x864f80, 8) | inferred |
| 7 | 0x7f852c | (register, 0x4000, 8) = cast((unique, 0x10000047, 8)) | (register, 0x4000, 8) | (unique, 0x10000047, 8) | inferred |
| 8 | 0x7f8534 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7f8534 | if ((unique, 0x31600, 1)) goto (ram, 0x7f8590, 1) |  | (ram, 0x7f8590, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7f8544 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 11 | 0x7f8554 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 12 | 0x7f8564 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 13 | 0x7f8574 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4018, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4018, 8), (... | inferred |
| 14 | 0x7f858c | (ram, 0x32f800, 8)((unique, 0x1000004f, 8)) |  | (ram, 0x32f800, 8), (unique, 0x1000004f, 8) | inferred |
| 15 | 0x7f858c | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x7f858c | (unique, 0x1000004f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x7f85a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7f84e4\n0x7f8534"]
    BB1["Block 1\n0x7f8590\n0x7f85a0"]
    BB2["Block 2\n0x7f8538\n0x7f858c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f84e4 | 0x7f8534 | 0 | 2 |
| 1 | 0x7f8590 | 0x7f85a0 | 1 | 0 |
| 2 | 0x7f8538 | 0x7f858c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7f84e4\n0x7f8537"]
    BB1["Block 1\n0x7f8538\n0x7f858f"]
    BB2["Block 2\n0x7f8590\n0x7f85a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f84e4 | 0x7f8537 | 21 |
| 1 | 0x7f8538 | 0x7f858f | 22 |
| 2 | 0x7f8590 | 0x7f85a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | regRasterType24 | uint32 * |
| parameter | regRasterType32 | uint32 * |
| parameter | regRasterType8 | uint32 * |
| parameter | regRasterType16 | uint32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadVideoCardCapsFile["ReadVideoCardCapsFile"]
    OpenFile_callee["OpenFile"]
    ReadVideoCardCapsFile -->|"call"| OpenFile_callee
    OS_FileRead_callee["OS_FileRead"]
    ReadVideoCardCapsFile -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    ReadVideoCardCapsFile -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    ReadVideoCardCapsFile -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    ReadVideoCardCapsFile -->|"call"| OS_FileRead_callee
    CloseFile_callee["CloseFile"]
    ReadVideoCardCapsFile -->|"call"| CloseFile_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x7f852c` | No | Yes | OpenFile |
| `OS_FileRead` | `—` | `0x32dff0` | `0x7f8544` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x7f8554` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x7f8564` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x7f8574` | No | Yes | OS_FileRead |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x7f858c` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887598` | — | — | INDIRECTION | No | Yes |
| `0x90eb50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ReadVideoCardCapsFile | — | WRITE | Yes | Yes |
