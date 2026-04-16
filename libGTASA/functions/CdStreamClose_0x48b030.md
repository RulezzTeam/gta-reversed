# Function: `CdStreamClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b030` |
| **Signature** | `bool CdStreamClose(int32 image)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x48b030` .. `0x48b07f` |

## Function Metadata

**Comment:**

eecdstream_osw.cpp:455
DWARF DIE: 44438c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b030
 * Signature: bool CdStreamClose(int32 image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: long | long
 */

/* eecdstream_osw.cpp:455
   DWARF DIE: 44438c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CdStreamClose(int32 image)

{
  long lVar1;
  OSFile file;
  
                    /* Unresolved local var: int32 i@[???] */
  file = gImgHandleArray[image >> 0x18];
  if (file != (OSFile)0x0) {
    lVar1 = (long)((ulong)(uint)image << 0x20) >> 0x38;
    OS_FileClose(file);
    gImgHandleArray[lVar1] = (OSFile)0x0;
    gCdImageNames[lVar1][0] = '\0';
  }
  return file != (OSFile)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b03c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000062, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x48b03c` | **CAST** | `(unique, 0x10000062, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x48b044` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4000, 4), (const, 0x18, 4)` | Signed (arithmetic) right bit shift |
| 3 | `0x48b04c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x48b04c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x48b04c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x9eaa40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48b04c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x48b050` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x48b050` | **CBRANCH** | `` | `(ram, 0x48b074, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x48b054` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 10 | `0x48b054` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000066, 8), (const, 0x38, 8)` | Signed (arithmetic) right bit shift |
| 11 | `0x48b054` | **CAST** | `(unique, 0x10000066, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 12 | `0x48b058` | **CALL** | `` | `(ram, 0x329050, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x48b05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x48b05c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x9eaa40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x48b05c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003a, 8), (unique, 0x6bc00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x48b070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x48b070` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x9ea208, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48b070` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8), (unique, 0x6bc00, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x48b070` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x48b07c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x48b07c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x31600, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 4) | ? | — | 21 | 147 | 126 |
| file | (register, 0x4000, 8) | ? | — | 34 | 45 | 11 |
| lVar1 | (unique, 0x6bc00, 8) | ? | — | 42 | 145 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b030 | — |
| block_1 | BlockNode | B1 | 0x48b054 | — |
| block_2 | BlockNode | B2 | 0x48b074 | — |
| stmt_0 | StmtNode | assignment | 0x48b03c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (unique, 0x10000062, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b03c | 1 |
| expr_3 | ExprNode | (unique, 0x10000062, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48b044 | 2 |
| expr_5 | ExprNode | (unique, 0x26500, 4) (register, 0x4000, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48b04c | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_8 | StmtNode | load | 0x48b04c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48b04c | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x9eaa40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48b04c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | assignment | 0x48b050 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x48b050 | 8 |
| expr_17 | ExprNode | None (ram, 0x48b074, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x48b054 | 9 |
| expr_19 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48b054 | 10 |
| expr_21 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000066, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48b054 | 11 |
| expr_23 | ExprNode | (unique, 0x10000066, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_24 | StmtNode | call | 0x48b058 | 12 |
| expr_25 | ExprNode | None (ram, 0x329050, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x48b05c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48b05c | 14 |
| expr_29 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x9eaa40, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48b05c | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003a, 8), (unique, 0x6bc00, 8), (const, 0x... | — | — |
| stmt_32 | StmtNode | store | 0x48b070 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x48b070 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x9ea208, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48b070 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8), (unique, 0x6bc00, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x48b070 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x48b07c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x48b07c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (unique, 0x31600, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b03c | (register, 0x4040, 8) = int_zext((unique, 0x10000062, 4)) | (register, 0x4040, 8) | (unique, 0x10000062, 4) | inferred |
| 1 | 0x48b03c | (unique, 0x10000062, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000062, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x48b044 | (unique, 0x26500, 4) = int_sright((register, 0x4000, 4), (const, 0x18, 4)) | (unique, 0x26500, 4) | (register, 0x4000, 4), (const, 0x18, 4) | inferred |
| 3 | 0x48b04c | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 4 | 0x48b04c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x48b04c | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x9eaa40, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x9eaa40, 8) | inferred |
| 6 | 0x48b04c | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 7 | 0x48b050 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x48b050 | if ((unique, 0x31600, 1)) goto (ram, 0x48b074, 1) |  | (ram, 0x48b074, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x48b054 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 10 | 0x48b054 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000066, 8), (const, 0x38, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000066, 8), (const, 0x38, 8) | inferred |
| 11 | 0x48b054 | (unique, 0x10000066, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000066, 8) | (unique, 0x6bc00, 8) | inferred |
| 12 | 0x48b058 | (ram, 0x329050, 8)((register, 0x4000, 8)) |  | (ram, 0x329050, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x48b05c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 14 | 0x48b05c | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x9eaa40, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x9eaa40, 8) | inferred |
| 15 | 0x48b05c | (unique, 0xe300, 8) = ptradd((unique, 0x1000003a, 8), (unique, 0x6bc00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003a, 8), (unique, 0x6bc00, 8), (const, 0x8, 8) | inferred |
| 16 | 0x48b070 | *((unique, 0x1000005a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 1) | exact |
| 17 | 0x48b070 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x9ea208, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x9ea208, 8) | inferred |
| 18 | 0x48b070 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002a, 8), (unique, 0x6bc00, 8), (const, 0x40, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8), (unique, 0x6bc00, 8), (const, 0x40, 8) | inferred |
| 19 | 0x48b070 | (unique, 0x1000005a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 20 | 0x48b07c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x48b07c | (register, 0x4000, 1) = copy((unique, 0x31600, 1)) | (register, 0x4000, 1) | (unique, 0x31600, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48b030\n0x48b050"]
    BB1["Block 1\n0x48b054\n0x48b070"]
    BB2["Block 2\n0x48b074\n0x48b07c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b030 | 0x48b050 | 0 | 2 |
| 1 | 0x48b054 | 0x48b070 | 1 | 1 |
| 2 | 0x48b074 | 0x48b07c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48b030\n0x48b053"]
    BB1["Block 1\n0x48b054\n0x48b073"]
    BB2["Block 2\n0x48b074\n0x48b07f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b030 | 0x48b053 | 9 |
| 1 | 0x48b054 | 0x48b073 | 8 |
| 2 | 0x48b074 | 0x48b07f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329050, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CdStreamClose["CdStreamClose"]
    OS_FileClose_callee["OS_FileClose"]
    CdStreamClose -->|"call"| OS_FileClose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileClose` | `—` | `0x329050` | `0x48b058` | No | Yes | OS_FileClose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870350` | — | — | INDIRECTION | No | Yes |
| `0x8ae4a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CdStreamClose | — | WRITE | Yes | Yes |
