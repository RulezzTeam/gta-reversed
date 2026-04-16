# Function: `ClearThisBigPrintNow`

> **Qualified Name:** `CMessages::ClearThisBigPrintNow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76cef8` |
| **Signature** | `void ClearThisBigPrintNow(UInt32 Row)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x76cef8` .. `0x76cf4f` |

## Function Metadata

**Comment:**

messages.cpp:1360
DWARF DIE: 10aea12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76cef8
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void ClearThisBigPrintNow(UInt32 Row)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearThisBigPrint @ 0x76ccc8 | CMessages
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* messages.cpp:1360
   DWARF DIE: 10aea12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::ClearThisBigPrintNow(UInt32 Row)

{
  GxtChar *pText;
  
  pText = BIGMessages[Row][0].pMessage;
  if (pText != (GxtChar *)0x0) {
    ClearThisBigPrint(pText);
  }
  CHud::m_BigMessage[Row][0] = 0;
  BigMessageInUse[Row] = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76cf0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x76cf0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x76cf0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x76cf1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x76cf1c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76cf1c` | **PTRADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x76cf1c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76cf1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76cf20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x76cf20` | **CBRANCH** | `` | `(ram, 0x76cf28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x76cf24` | **CALL** | `` | `(ram, 0x76ccc8, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x76cf40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 2)` | Store value to memory address |
| 12 | `0x76cf40` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x76cf40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x76cf40` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76cf44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x76cf44` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xd20e00, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76cf44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x76cf4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pText | (register, 0x4000, 8) | ? | — | 27 | 31 | 4 |
| Row | (register, 0x4000, 4) | ? | — | 112 | 114 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Row | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76cef8 | — |
| block_1 | BlockNode | B1 | 0x76cf24 | — |
| block_2 | BlockNode | B2 | 0x76cf28 | — |
| stmt_0 | StmtNode | assignment | 0x76cf0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x76cf0c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x76cf0c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | load | 0x76cf1c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76cf1c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76cf1c | 5 |
| expr_11 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000001a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x76cf1c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76cf1c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76cf20 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x76cf20 | 9 |
| expr_19 | ExprNode | None (ram, 0x76cf28, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x76cf24 | 10 |
| expr_21 | ExprNode | None (ram, 0x76ccc8, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x76cf40 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x76cf40 | 12 |
| expr_25 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xd1fd80, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76cf40 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x76cf40 | 14 |
| expr_29 | ExprNode | (unique, 0x10000062, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x76cf44 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x76cf44 | 16 |
| expr_33 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xd20e00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76cf44 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | return | 0x76cf4c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76cf0c | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x76cf0c | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x76cf0c | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x76cf1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x76cf1c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 5 | 0x76cf1c | (unique, 0x10000042, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x120, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x120, 8) | inferred |
| 6 | 0x76cf1c | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 7 | 0x76cf1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 8 | 0x76cf20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x76cf20 | if ((unique, 0x31600, 1)) goto (ram, 0x76cf28, 1) |  | (ram, 0x76cf28, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x76cf24 | (ram, 0x76ccc8, 8)((register, 0x4000, 8)) |  | (ram, 0x76ccc8, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x76cf40 | *((unique, 0x10000062, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 2) | exact |
| 12 | 0x76cf40 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 13 | 0x76cf40 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 14 | 0x76cf40 | (unique, 0x10000062, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 15 | 0x76cf44 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 16 | 0x76cf44 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e00, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xd20e00, 8) | inferred |
| 17 | 0x76cf44 | (unique, 0xe300, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 18 | 0x76cf4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x76cef8\n0x76cf20"]
    BB1["Block 1\n0x76cf24\n0x76cf24"]
    BB2["Block 2\n0x76cf28\n0x76cf4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76cef8 | 0x76cf20 | 0 | 2 |
| 1 | 0x76cf24 | 0x76cf24 | 1 | 1 |
| 2 | 0x76cf28 | 0x76cf4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x76cef8\n0x76cf23"]
    BB1["Block 1\n0x76cf24\n0x76cf27"]
    BB2["Block 2\n0x76cf28\n0x76cf4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76cef8 | 0x76cf23 | 11 |
| 1 | 0x76cf24 | 0x76cf27 | 1 |
| 2 | 0x76cf28 | 0x76cf4f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Row | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76ccc8, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearThisBigPrintNow["ClearThisBigPrintNow"]
    ClearThisBigPrintNow_caller["ClearThisBigPrintNow"]
    ClearThisBigPrintNow_caller --> ClearThisBigPrintNow
    ClearThisBigPrint_callee["ClearThisBigPrint"]
    ClearThisBigPrintNow -->|"call"| ClearThisBigPrint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearThisBigPrintNow` | `CMessages` | `0x31c1e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearThisBigPrint` | `CMessages` | `0x76ccc8` | `0x76cf24` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f1a0` | — | — | DATA | No | Yes |
| `0x31c1ec` | CMessages::ClearThisBigPrintNow | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x8847a8` | — | — | INDIRECTION | No | Yes |
| `0x902278` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMessages::ClearThisBigPrintNow | CMessages | WRITE | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

