# Function: `StarterFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4052b4` |
| **Signature** | `void * StarterFunc(void * ptr)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4052b4` .. `0x4052df` |

## Function Metadata

**Comment:**

alcThread.c:109
DWARF DIE: 2191f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4052b4
 * Signature: void * StarterFunc(void * ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

/* alcThread.c:109
   DWARF DIE: 2191f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * StarterFunc(void *ptr)

{
  undefined4 uVar1;
  
                    /* Unresolved local var: ThreadInfo * inf@[???] */
  uVar1 = (**(code **)ptr)(*(undefined8 *)((long)ptr + 8));
  *(undefined4 *)((long)ptr + 0x10) = uVar1;
  return (void *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4052c4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x4052c4` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x8, 8)` | Integer addition |
| 2 | `0x4052c4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x4052c4` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x4052c4` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x4052c4` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 6 | `0x4052c8` | **CALLIND** | `(register, 0x4000, 4)` | `(unique, 0x48400, 8), (unique, 0x48700, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x4052cc` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x10, 8)` | Integer addition |
| 8 | `0x4052cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 9 | `0x4052cc` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x4052cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 11 | `0x4052d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x4052dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ptr | (register, 0x4000, 8) | ? | — | 54 | 57 | 3 |
| uVar1 | (register, 0x4000, 4) | ? | — | 25 | 27 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ptr | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ptr | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4052b4 | — |
| stmt_0 | StmtNode | load | 0x4052c4 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4052c4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4052c4 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4052c4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4052c4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4052c4 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4052c8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (unique, 0x48400, 8), (unique, 0x48700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4052cc | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | store | 0x4052cc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4052cc | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4052cc | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4052d4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x4052dc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4052c4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x4052c4 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (const, 0x8, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x8, 8) | exact |
| 2 | 0x4052c4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x4052c4 | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x4052c4 | (unique, 0x10000011, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x4052c4 | (unique, 0x48500, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x48500, 8) | (unique, 0x10000019, 8) | inferred |
| 6 | 0x4052c8 | (register, 0x4000, 4) = (unique, 0x48400, 8)((unique, 0x48700, 8)) | (register, 0x4000, 4) | (unique, 0x48400, 8), (unique, 0x48700, 8) | inferred |
| 7 | 0x4052cc | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (const, 0x10, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x10, 8) | exact |
| 8 | 0x4052cc | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 9 | 0x4052cc | (unique, 0x10000021, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x4052cc | (unique, 0xc000, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8) | inferred |
| 11 | 0x4052d4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x4052dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4052b4\n0x4052dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4052b4 | 0x4052dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4052b4\n0x4052df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4052b4 | 0x4052df | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ptr | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x48400, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StarterFunc["StarterFunc"]
    None_callee[""]
    StarterFunc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x4052c8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c5e8` | — | — | INDIRECTION | No | Yes |
| `0x89e528` | — | — | DATA | No | Yes |
| `0x405258` | StartThread | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | StarterFunc | — | WRITE | Yes | Yes |
