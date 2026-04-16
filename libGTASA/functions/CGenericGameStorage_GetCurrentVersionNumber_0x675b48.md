# Function: `GetCurrentVersionNumber`

> **Qualified Name:** `CGenericGameStorage::GetCurrentVersionNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675b48` |
| **Signature** | `uint32 GetCurrentVersionNumber(void)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x675b48` .. `0x675ba3` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:1546
DWARF DIE: cc16a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675b48
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: uint32 GetCurrentVersionNumber(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: GetKey @ 0x324360 | CKeyGen
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 */

/* GenericGameStorage_overlap.cpp:1546
   DWARF DIE: cc16a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint32 CGenericGameStorage::GetCurrentVersionNumber(void)

{
  long lVar1;
  uint32 uVar2;
  char acStack_50 [40];
  long local_28;
  
                    /* Unresolved local var: char[40] versionStr@[DW_OP_breg31(sp): 0] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  sprintf(acStack_50,"GTASA%d",4);
  uVar2 = CKeyGen::GetKey(acStack_50);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675b48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x675b48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x675b58` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x675b5c` | **INT_ADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x675b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x675b5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 6 | `0x675b74` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x10000034, 8), (con...` | Direct function call |
| 7 | `0x675b74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x675b74` | **COPY** | `(unique, 0x10000034, 8)` | `(const, 0x85b0fe, 8)` | Direct copy/assignment of a value |
| 9 | `0x675b7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324360, 8), (register, 0x8, 8)` | Direct function call |
| 10 | `0x675b7c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x675b80` | **INT_ADD** | `(unique, 0x10000054, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 12 | `0x675b80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x675b80` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 14 | `0x675b88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 15 | `0x675b8c` | **CBRANCH** | `` | `(ram, 0x675ba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x675b9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x675b9c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 18 | `0x675ba0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 19 | `0x675ba0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 20 | `0x675ba0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 36 | 109 | 73 |
| local_28 | (register, 0x4040, 8) | ? | — | 18 | 134 | 116 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 134 | 135 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 45 | 136 | 91 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 136 | 136 | 0 |
| lVar1 | (unique, 0x1000001b, 8) | ? | — | 17 | 81 | 64 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675b48 | — |
| block_1 | BlockNode | B1 | 0x675ba0 | — |
| block_2 | BlockNode | B2 | 0x675b90 | — |
| stmt_0 | StmtNode | assignment | 0x675b48 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x675b48 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x675b58 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x675b5c | 3 |
| expr_7 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x675b5c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x675b5c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_12 | StmtNode | call | 0x675b74 | 6 |
| expr_13 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x10000034, 8), (const,... | — | — |
| stmt_14 | StmtNode | assignment | 0x675b74 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x675b74 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (const, 0x85b0fe, 8) | — | — |
| stmt_18 | StmtNode | call | 0x675b7c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x324360, 8), (register, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x675b7c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x675b80 | 11 |
| expr_23 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | load | 0x675b80 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x675b80 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x675b88 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x675b8c | 15 |
| expr_31 | ExprNode | None (ram, 0x675ba0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | return | 0x675b9c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x675b9c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | call | 0x675ba0 | 18 |
| expr_37 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_38 | StmtNode | return | 0x675ba0 | 19 |
| expr_39 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x675ba0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x46, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675b48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x675b48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x675b58 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x675b5c | (unique, 0x1000004c, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x1000004c, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 4 | 0x675b5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x675b5c | (unique, 0xc200, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8) | inferred |
| 6 | 0x675b74 | (ram, 0x32ef30, 8)((register, 0x8, 8), (unique, 0x10000034, 8), (const, 0x4, 4)) |  | (ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x10000034, 8), (c... | inferred |
| 7 | 0x675b74 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x21, 4) | inferred |
| 8 | 0x675b74 | (unique, 0x10000034, 8) = copy((const, 0x85b0fe, 8)) | (unique, 0x10000034, 8) | (const, 0x85b0fe, 8) | inferred |
| 9 | 0x675b7c | (register, 0x4000, 4) = (ram, 0x324360, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x324360, 8), (register, 0x8, 8) | inferred |
| 10 | 0x675b7c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x24, 4) | inferred |
| 11 | 0x675b80 | (unique, 0x10000054, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x10000054, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 12 | 0x675b80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x675b80 | (unique, 0xc200, 8) = cast((unique, 0x10000054, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8) | inferred |
| 14 | 0x675b88 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 15 | 0x675b8c | if ((register, 0x108, 1)) goto (ram, 0x675ba0, 1) |  | (ram, 0x675ba0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x675b9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x675b9c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 18 | 0x675ba0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 19 | 0x675ba0 | return  |  | (const, 0x1, 4) | inferred |
| 20 | 0x675ba0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x46, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x675b48\n0x675b8c"]
    BB1["Block 1\n0x675ba0\n0x675ba0"]
    BB2["Block 2\n0x675b90\n0x675b9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675b48 | 0x675b8c | 0 | 2 |
| 1 | 0x675ba0 | 0x675ba0 | 1 | 0 |
| 2 | 0x675b90 | 0x675b9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x675b48\n0x675b73"]
    BB1["Block 1\n0x675b74\n0x675b8f"]
    BB2["Block 2\n0x675b90\n0x675b9f"]
    BB3["Block 3\n0x675ba0\n0x675ba3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675b48 | 0x675b73 | 11 |
| 1 | 0x675b74 | 0x675b8f | 7 |
| 2 | 0x675b90 | 0x675b9f | 4 |
| 3 | 0x675ba0 | 0x675ba3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x324360, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    GetCurrentVersionNumber["GetCurrentVersionNumber"]
    GetCurrentVersionNumber_caller["GetCurrentVersionNumber"]
    GetCurrentVersionNumber_caller --> GetCurrentVersionNumber
    None_callee[""]
    GetCurrentVersionNumber -->|"call"| None_callee
    sprintf_callee["sprintf"]
    GetCurrentVersionNumber -->|"call"| sprintf_callee
    GetKey_callee["GetKey"]
    GetCurrentVersionNumber -->|"call"| GetKey_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    GetCurrentVersionNumber -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentVersionNumber` | `CGenericGameStorage` | `0x31c920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x675b58` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x675b74` | No | Yes | sprintf |
| `GetKey` | `CKeyGen` | `0x324360` | `0x675b7c` | No | Yes | GetKey |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x675ba0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f540` | — | — | DATA | No | Yes |
| `0x31c92c` | CGenericGameStorage::GetCurrentVersionNumber | CGenericGameStorage | COMPUTED_CALL | Yes | Yes |
| `0x87bf10` | — | — | INDIRECTION | No | Yes |
| `0x8dee50` | — | — | DATA | No | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

