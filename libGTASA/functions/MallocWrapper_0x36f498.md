# Function: `MallocWrapper`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36f498` |
| **Signature** | `void * MallocWrapper(RwFreeList * fl)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x36f498` .. `0x36f4af` |

## Function Metadata

**Comment:**

badevice.cpp:304
DWARF DIE: da8fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36f498
 * Signature: void * MallocWrapper(RwFreeList * fl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: void * | void
 */

/* badevice.cpp:304
   DWARF DIE: da8fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * MallocWrapper(RwFreeList *fl)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0036f4ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(**(code **)((long)RwEngineInstance + 0x248))(fl->entrySize);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36f4a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x36f4a0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36f4a8` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x248, 8)` | Integer addition |
| 3 | `0x36f4a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x36f4a8` | **CAST** | `(unique, 0x10000011, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x36f4a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 6 | `0x36f4ac` | **CALLIND** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8), (unique, 0x48f00, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x36f4ac` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x36f4ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x36f4ac` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 10 | `0x36f4ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fl | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 12 | 25 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fl | RwFreeList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fl | RwFreeList * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36f498 | — |
| stmt_0 | StmtNode | load | 0x36f4a0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36f4a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36f4a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x248, 8) | — | — |
| stmt_6 | StmtNode | load | 0x36f4a8 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36f4a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36f4a8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | call | 0x36f4ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | return | 0x36f4ac | 7 |
| expr_15 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36f4ac | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36f4ac | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36f4ac | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x10000021, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36f4a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x36f4a0 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x36f4a8 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (const, 0x248, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x248, 8) | exact |
| 3 | 0x36f4a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x36f4a8 | (unique, 0x10000011, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000011, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x36f4a8 | (unique, 0xc200, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8) | inferred |
| 6 | 0x36f4ac | (unique, 0x10000021, 8) = (register, 0x4008, 8)((unique, 0x48f00, 4)) | (unique, 0x10000021, 8) | (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 7 | 0x36f4ac | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 8 | 0x36f4ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb, 4) | inferred |
| 9 | 0x36f4ac | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 10 | 0x36f4ac | (register, 0x4000, 8) = cast((unique, 0x10000021, 8)) | (register, 0x4000, 8) | (unique, 0x10000021, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36f498\n0x36f4ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36f498 | 0x36f4ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36f498\n0x36f4af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36f498 | 0x36f4af | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fl | RwFreeList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MallocWrapper["MallocWrapper"]
    None_callee[""]
    MallocWrapper --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x36f4ac` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8689a8` | — | — | INDIRECTION | No | Yes |
| `0x88f0f8` | — | — | DATA | No | Yes |
| `0x36f1fc` | RwEngineInit | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | MallocWrapper | — | DATA | Yes | Yes |
