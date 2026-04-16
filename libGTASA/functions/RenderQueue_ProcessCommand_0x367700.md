# Function: `ProcessCommand`

> **Qualified Name:** `RenderQueue::ProcessCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x367700` |
| **Signature** | `char * ProcessCommand(RenderQueue * this, char * curPointer)` |
| **Return Type** | `char *` |
| **Namespace** | `RenderQueue` |
| **Class** | `RenderQueue` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x367700` .. `0x36772f` |

## Function Metadata

**Comment:**

RenderQueue.cpp:118
DWARF DIE: baf04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: char * ProcessCommand(RenderQueue * this, char * curPointer)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x367700
 * Qualified namespace: RenderQueue
 * Class / struct (namespace): RenderQueue
 * Signature: char * ProcessCommand(RenderQueue * this, char * curPointer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: char * | char
 * TYPE: RenderQueue * | RenderQueue
 */

/* RenderQueue.cpp:118
   DWARF DIE: baf04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: char * ProcessCommand(RenderQueue * this, char * curPointer) */

char * __thiscall RenderQueue::ProcessCommand(RenderQueue *this,char *curPointer)

{
  char *local_18;
  
                    /* Unresolved local var: uint command@[???]
                       Unresolved local var: unsigned short flags@[???]
                       Unresolved local var: RQCommand cmd@[???] */
  local_18 = curPointer + 4;
  (*this->commands[*(ushort *)curPointer])(&local_18);
  return local_18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36770c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x36770c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 2 | `0x36770c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x36770c` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x367714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x367714` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x367714` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x367718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x36771c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x36771c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(register, 0x4008, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x367720` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 11 | `0x36772c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (register, 0x4008, 8) | ? | — | 15 | 63 | 48 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 36 | 63 | 27 |
| this | (register, 0x4000, 8) | ? | — | 66 | 66 | 0 |
| curPointer | (register, 0x4008, 8) | ? | — | 15 | 70 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RenderQueue * | 1 |
| curPointer | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | RenderQueue * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x367700 | — |
| stmt_0 | StmtNode | assignment | 0x36770c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | load | 0x36770c | 1 |
| expr_3 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36770c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4a700, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x36770c | 3 |
| expr_7 | ExprNode | (unique, 0x10000031, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | load | 0x367714 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x367714 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x367714 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x367718 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x36771c | 8 |
| expr_17 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36771c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffe8, 8) (register, 0x4008, 8), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x367720 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_22 | StmtNode | return | 0x36772c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36770c | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 1 | 0x36770c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 2 | 0x36770c | (register, 0x4040, 8) = int_zext((unique, 0x4a700, 2)) | (register, 0x4040, 8) | (unique, 0x4a700, 2) | inferred |
| 3 | 0x36770c | (unique, 0x10000031, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000031, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x367714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x367714 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x367714 | (unique, 0xe300, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x367718 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 8 | 0x36771c | (register, 0x4040, 8)((unique, 0x23700, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x36771c | (stack, 0xffffffffffffffe8, 8) = indirect((register, 0x4008, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffffe8, 8) | (register, 0x4008, 8), (const, 0x22, 4) | inferred |
| 10 | 0x367720 | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 11 | 0x36772c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x367700\n0x36772c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x367700 | 0x36772c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x367700\n0x36772f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x367700 | 0x36772f | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RenderQueue * |
| parameter | curPointer | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessCommand["ProcessCommand"]
    None_callee[""]
    ProcessCommand --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36771c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8685c8` | — | — | INDIRECTION | No | Yes |
| `0x88e1b8` | — | — | DATA | No | Yes |

## Class Context: `RenderQueue`

```mermaid
classDiagram
    class RenderQueue {
        RQCommandFunction[50] commands
        int[50] commandSizes
        char *[50] commandNames
        bool multiThread
        bool useMutex
        Kill()
        Process()
        Initialize()
        Finish()
        Flush()
    }
    note "No inheritance relations found"
```

