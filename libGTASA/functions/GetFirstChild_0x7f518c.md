# Function: `GetFirstChild`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f518c` |
| **Signature** | `RwFrame * GetFirstChild(RwFrame * pFrame)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7f518c` .. `0x7f51bb` |

## Function Metadata

**Comment:**

handy.cpp:258
DWARF DIE: 12cc63f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f518c
 * Signature: RwFrame * GetFirstChild(RwFrame * pFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: RwFrame * | RwFrame
 */

/* handy.cpp:258
   DWARF DIE: 12cc63f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * GetFirstChild(RwFrame *pFrame)

{
  RwFrame *local_18;
  
                    /* Unresolved local var: RwFrame * pChild@[???] */
  local_18 = (RwFrame *)0x0;
  RwFrameForAllChildren(pFrame,GetFirstFrameCallback,&local_18);
  return local_18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5198` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7f51a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f51a8` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (...` | Direct function call |
| 3 | `0x7f51a8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f51a8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x7f5180, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f51ac` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 6 | `0x7f51b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFrame | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 16 | 56 | 40 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 30 | 56 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f518c | — |
| stmt_0 | StmtNode | assignment | 0x7f5198 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f51a4 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f51a8 | 2 |
| expr_5 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (uni... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f51a8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f51a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x7f5180, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f51ac | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7f51b8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5198 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7f51a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 2 | 0x7f51a8 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000011, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000011, 8),... | inferred |
| 3 | 0x7f51a8 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x1c, 4) | inferred |
| 4 | 0x7f51a8 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5180, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x7f5180, 8) | inferred |
| 5 | 0x7f51ac | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 6 | 0x7f51b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f518c\n0x7f51b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f518c | 0x7f51b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f518c\n0x7f51bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f518c | 0x7f51bb | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFirstChild["GetFirstChild"]
    GetFirstChild_caller["GetFirstChild"]
    GetFirstChild_caller --> GetFirstChild
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    GetFirstChild -->|"call"| RwFrameForAllChildren_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFirstChild` | `—` | `0x32cc00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7f51a8` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9476b0` | — | — | DATA | No | Yes |
| `0x32cc0c` | GetFirstChild | — | COMPUTED_CALL | Yes | Yes |
| `0x8871c8` | — | — | INDIRECTION | No | Yes |
| `0x90dd10` | — | — | DATA | No | Yes |
