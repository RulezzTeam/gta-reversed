# Function: `ClassSerializeError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675c78` |
| **Signature** | `void ClassSerializeError(int expectedTaskType, int realTaskType)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x675c78` .. `0x675cd7` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:154
DWARF DIE: cdcb40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675c78
 * Signature: void ClassSerializeError(int expectedTaskType, int realTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 */

/* savegame_overlay.cpp:154
   DWARF DIE: cdcb40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ClassSerializeError(int expectedTaskType,int realTaskType)

{
  long lVar1;
  int iVar2;
  char acStack_a8 [128];
  long local_28;
  
                    /* Unresolved local var: char[128] error@[DW_OP_breg31(sp): +8] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = sprintf(acStack_a8,"ERROR - class %d is not type %d serialize is not this class expected",
                  realTaskType,expectedTaskType);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675c88` | **CALLOTHER** | `(unique, 0x10000012, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x675c8c` | **INT_ADD** | `(unique, 0x10000043, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x675c8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x675c8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 4 | `0x675ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x675cb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000033, 8), (r...` | Direct function call |
| 6 | `0x675cb0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4050, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x675cb0` | **COPY** | `(unique, 0x10000033, 8)` | `(const, 0x85c9f0, 8)` | Direct copy/assignment of a value |
| 8 | `0x675cb4` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 9 | `0x675cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x675cb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 11 | `0x675cbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 12 | `0x675cc0` | **CBRANCH** | `` | `(ram, 0x675cd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x675cd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x675cd4` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 15 | `0x675cd4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 16 | `0x675cd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 42 | 76 | 34 |
| lVar1 | (unique, 0x10000012, 8) | ? | — | 17 | 86 | 69 |
| local_28 | (register, 0x4050, 8) | ? | — | 18 | 134 | 116 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 51 | 135 | 84 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 135 | 135 | 0 |
| realTaskType | (register, 0x4008, 4) | ? | — | 42 | 42 | 0 |
| expectedTaskType | (register, 0x4000, 4) | ? | — | 42 | 42 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| realTaskType | int | 1 |
| expectedTaskType | int | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675c78 | — |
| block_1 | BlockNode | B1 | 0x675cd4 | — |
| block_2 | BlockNode | B2 | 0x675cc4 | — |
| stmt_0 | StmtNode | call | 0x675c88 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x675c8c | 1 |
| expr_3 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x675c8c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x675c8c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x675ca0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_10 | StmtNode | call | 0x675cb0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_12 | StmtNode | assignment | 0x675cb0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4050, 8), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x675cb0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000033, 8) (const, 0x85c9f0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x675cb4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | load | 0x675cb4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x675cb4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x675cbc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x675cc0 | 12 |
| expr_25 | ExprNode | None (ram, 0x675cd4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | return | 0x675cd0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x675cd4 | 14 |
| expr_29 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | return | 0x675cd4 | 15 |
| expr_31 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x675cd4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x4c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675c88 | (unique, 0x10000012, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000012, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x675c8c | (unique, 0x10000043, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x10000043, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 2 | 0x675c8c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x675c8c | (unique, 0xc200, 8) = cast((unique, 0x10000043, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8) | inferred |
| 4 | 0x675ca0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 5 | 0x675cb0 | (register, 0x4000, 4) = (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000033, 8), (register, 0x4008, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000033, 8), ... | inferred |
| 6 | 0x675cb0 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4050, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4050, 8), (const, 0x2a, 4) | inferred |
| 7 | 0x675cb0 | (unique, 0x10000033, 8) = copy((const, 0x85c9f0, 8)) | (unique, 0x10000033, 8) | (const, 0x85c9f0, 8) | inferred |
| 8 | 0x675cb4 | (unique, 0x1000004b, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x1000004b, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 9 | 0x675cb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x675cb4 | (unique, 0xc200, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004b, 8) | inferred |
| 11 | 0x675cbc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 12 | 0x675cc0 | if ((register, 0x108, 1)) goto (ram, 0x675cd4, 1) |  | (ram, 0x675cd4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x675cd0 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x675cd4 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x675cd4 | return  |  | (const, 0x1, 4) | inferred |
| 16 | 0x675cd4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x4c, 4) | inferred |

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
    BB0["Block 0\n0x675c78\n0x675cc0"]
    BB1["Block 1\n0x675cd4\n0x675cd4"]
    BB2["Block 2\n0x675cc4\n0x675cd0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675c78 | 0x675cc0 | 0 | 2 |
| 1 | 0x675cd4 | 0x675cd4 | 1 | 0 |
| 2 | 0x675cc4 | 0x675cd0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x675c78\n0x675caf"]
    BB1["Block 1\n0x675cb0\n0x675cc3"]
    BB2["Block 2\n0x675cc4\n0x675cd3"]
    BB3["Block 3\n0x675cd4\n0x675cd7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675c78 | 0x675caf | 14 |
| 1 | 0x675cb0 | 0x675cc3 | 5 |
| 2 | 0x675cc4 | 0x675cd3 | 4 |
| 3 | 0x675cd4 | 0x675cd7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | realTaskType | int |
| parameter | expectedTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ClassSerializeError["ClassSerializeError"]
    ClassSerializeError_caller["ClassSerializeError"]
    ClassSerializeError_caller --> ClassSerializeError
    None_callee[""]
    ClassSerializeError -->|"call"| None_callee
    sprintf_callee["sprintf"]
    ClassSerializeError -->|"call"| sprintf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ClassSerializeError -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClassSerializeError` | `—` | `0x3239c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x675c88` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x675cb0` | No | Yes | sprintf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x675cd4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d90` | — | — | DATA | No | Yes |
| `0x3239cc` | ClassSerializeError | — | COMPUTED_CALL | Yes | Yes |
| `0x87bf30` | — | — | INDIRECTION | No | Yes |
| `0x8deef0` | — | — | DATA | No | Yes |
