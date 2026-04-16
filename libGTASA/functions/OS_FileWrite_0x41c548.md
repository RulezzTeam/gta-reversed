# Function: `OS_FileWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c548` |
| **Signature** | `OSFileError OS_FileWrite(OSFile file, void * buffer, int numBytes)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x41c548` .. `0x41c58f` |

## Function Metadata

**Comment:**

ANDFile.cpp:456
DWARF DIE: 238681
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41c548
 * Signature: OSFileError OS_FileWrite(OSFile file, void * buffer, int numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * TYPE: OSFileError | OSFileError
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: void * | void
 * TYPE: int | int
 */

/* ANDFile.cpp:456
   DWARF DIE: 238681
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSFileError OS_FileWrite(OSFile file,void *buffer,int numBytes)

{
  OSFileError OVar1;
  size_t sVar2;
  
                    /* Unresolved local var: int ret@[???] */
  sVar2 = fwrite(buffer,1,(long)numBytes,*(FILE **)((long)file + 8));
  *(undefined1 *)((long)file + 0x11) = 0;
  OVar1 = OSFE_NoError;
  if ((int)sVar2 != numBytes) {
    OVar1 = OSFE_UnknownError;
  }
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c558` | **INT_ADD** | `(unique, 0x1000001e, 8)` | `(unique, 0x10000016, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x41c558` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x41c558` | **CAST** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x41c558` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000001e, 8)` | Type cast without changing bit representation |
| 4 | `0x41c564` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x41c570` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b650, 8), (register, 0x4008, 8), (const, 0x1, 8), (register...` | Direct function call |
| 6 | `0x41c574` | **INT_ADD** | `(unique, 0x1000002e, 8)` | `(unique, 0x10000026, 8), (const, 0x11, 8)` | Integer addition |
| 7 | `0x41c574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x41c574` | **CAST** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x41c574` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 10 | `0x41c57c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 11 | `0x41c57c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x41c580` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 13 | `0x41c584` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x41c584` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x41c584` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000000e, 4), (unique, 0x10000012, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x41c584` | **COPY** | `(unique, 0x1000000e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 17 | `0x41c584` | **COPY** | `(unique, 0x10000012, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 18 | `0x41c58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x41c58c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (unique, 0x3b200, 4) | ? | — | 68 | 82 | 14 |
| OVar1 | (unique, 0x1000000e, 4) | ? | — | 68 | 103 | 35 |
| OVar1 | (unique, 0x10000012, 4) | ? | — | 68 | 104 | 36 |
| sVar2 | (register, 0x4000, 8) | ? | — | 28 | 81 | 53 |
| file | (register, 0x4000, 8) | ? | — | 105 | 107 | 2 |
| buffer | (register, 0x4008, 8) | ? | — | 28 | 28 | 0 |
| numBytes | (register, 0x4010, 4) | ? | — | 24 | 43 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |
| buffer | void * | 1 |
| numBytes | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| OVar1 | (unique, 0x3b200, 4) | 0x41c584 | COPY@0x41c58c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41c548 | — |
| block_1 | BlockNode | B1 | 0x41c584 | — |
| block_2 | BlockNode | B2 | 0x41c584 | — |
| stmt_0 | StmtNode | assignment | 0x41c558 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001e, 8) (unique, 0x10000016, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x41c558 | 1 |
| expr_3 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41c558 | 2 |
| expr_5 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41c558 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41c564 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | call | 0x41c570 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32b650, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_12 | StmtNode | assignment | 0x41c574 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002e, 8) (unique, 0x10000026, 8), (const, 0x11, 8) | — | — |
| stmt_14 | StmtNode | store | 0x41c574 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x41c574 | 8 |
| expr_17 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41c574 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41c57c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41c57c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41c580 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41c584 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x41c584 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x41c584 | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000000e, 4), (unique, 0x10000012, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41c584 | 16 |
| expr_33 | ExprNode | (unique, 0x1000000e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41c584 | 17 |
| expr_35 | ExprNode | (unique, 0x10000012, 4) (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | return | 0x41c58c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41c58c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41c558 | (unique, 0x1000001e, 8) = (unique, 0x10000016, 8) + (const, 0x8, 8) | (unique, 0x1000001e, 8) | (unique, 0x10000016, 8), (const, 0x8, 8) | exact |
| 1 | 0x41c558 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x41c558 | (unique, 0x10000016, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x41c558 | (unique, 0xc200, 8) = cast((unique, 0x1000001e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001e, 8) | inferred |
| 4 | 0x41c564 | (register, 0x4010, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x41c570 | (register, 0x4000, 8) = (ram, 0x32b650, 8)((register, 0x4008, 8), (const, 0x1, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x32b650, 8), (register, 0x4008, 8), (const, 0x1, 8), (regist... | inferred |
| 6 | 0x41c574 | (unique, 0x1000002e, 8) = (unique, 0x10000026, 8) + (const, 0x11, 8) | (unique, 0x1000002e, 8) | (unique, 0x10000026, 8), (const, 0x11, 8) | exact |
| 7 | 0x41c574 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 8 | 0x41c574 | (unique, 0x10000026, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x41c574 | (unique, 0xbc00, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002e, 8) | inferred |
| 10 | 0x41c57c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4010, 4) | inferred |
| 11 | 0x41c57c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x41c580 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 13 | 0x41c584 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x41c584 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x41c584 | (unique, 0x3b200, 4) = phi((unique, 0x1000000e, 4), (unique, 0x10000012, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000000e, 4), (unique, 0x10000012, 4) | inferred |
| 16 | 0x41c584 | (unique, 0x1000000e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000000e, 4) | (unique, 0x3b200, 4) | inferred |
| 17 | 0x41c584 | (unique, 0x10000012, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000012, 4) | (register, 0x4040, 4) | inferred |
| 18 | 0x41c58c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x41c58c | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x41c548\n0x41c584"]
    BB1["Block 1\n0x41c584\n0x41c584"]
    BB2["Block 2\n0x41c584\n0x41c58c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c548 | 0x41c584 | 0 | 2 |
| 1 | 0x41c584 | 0x41c584 | 1 | 1 |
| 2 | 0x41c584 | 0x41c58c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41c548\n0x41c58f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41c548 | 0x41c58f | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |
| parameter | buffer | void * |
| parameter | numBytes | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b650, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileWrite["OS_FileWrite"]
    OS_FileWrite_caller["OS_FileWrite"]
    OS_FileWrite_caller --> OS_FileWrite
    fwrite_callee["fwrite"]
    OS_FileWrite -->|"call"| fwrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_FileWrite` | `—` | `0x328ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x41c570` | No | Yes | fwrite |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945720` | — | — | DATA | No | Yes |
| `0x328cec` | OS_FileWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x86cf08` | — | — | INDIRECTION | No | Yes |
| `0x8a0c58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_FileWrite | — | WRITE | Yes | Yes |
