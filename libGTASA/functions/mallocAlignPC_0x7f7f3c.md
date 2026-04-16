# Function: `mallocAlignPC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7f3c` |
| **Signature** | `void * mallocAlignPC(int32 size, int32 align)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7f7f3c` .. `0x7f7f7b` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:874
DWARF DIE: 12d96bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7f3c
 * Signature: void * mallocAlignPC(int32 size, int32 align)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* MemoryMgr.cpp:874
   DWARF DIE: 12d96bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * mallocAlignPC(int32 size,int32 align)

{
  void *pvVar1;
  void *pvVar2;
  
                    /* Unresolved local var: void * memAddr@[???]
                       Unresolved local var: void * pAlignedMem@[???] */
  pvVar1 = malloc((long)(align + size));
  pvVar2 = (void *)((long)pvVar1 + (long)align & -(long)align);
  *(void **)((long)pvVar2 + -8) = pvVar1;
  return pvVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7f4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer addition |
| 1 | `0x7f7f50` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7f7f54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x7f7f58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7f7f5c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8)` | Integer addition |
| 5 | `0x7f7f5c` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x7f7f60` | **INT_2COMP** | `(register, 0x4040, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 7 | `0x7f7f64` | **INT_AND** | `(unique, 0x10000011, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | Bitwise AND |
| 8 | `0x7f7f64` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 9 | `0x7f7f68` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 10 | `0x7f7f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 11 | `0x7f7f68` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 12 | `0x7f7f68` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 13 | `0x7f7f70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 14 | `0x7f7f78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar2 | (register, 0x4040, 8) | ? | — | 46 | 81 | 35 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 26 | 79 | 53 |
| size | (register, 0x4000, 4) | ? | — | 20 | 20 | 0 |
| align | (register, 0x4008, 4) | ? | — | 20 | 27 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef int32 sdword | 1 |
| align | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7f3c | — |
| stmt_0 | StmtNode | assignment | 0x7f7f4c | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f7f50 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x23d00, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7f7f54 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7f58 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7f5c | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000009, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f7f5c | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7f60 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f7f64 | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 8) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f7f64 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x10000011, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f7f68 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7f7f68 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f7f68 | 11 |
| expr_23 | ExprNode | (unique, 0x10000019, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f7f68 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000021, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f7f70 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | return | 0x7f7f78 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7f4c | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | exact |
| 1 | 0x7f7f50 | (register, 0x4000, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4000, 8) | (unique, 0x23d00, 4) | inferred |
| 2 | 0x7f7f54 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x7f7f58 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x7f7f5c | (unique, 0x24100, 8) = (unique, 0x10000009, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8) | exact |
| 5 | 0x7f7f5c | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x7f7f60 | (register, 0x4040, 8) = int_2comp((register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x7f7f64 | (unique, 0x10000011, 8) = int_and((unique, 0x24100, 8), (register, 0x4040, 8)) | (unique, 0x10000011, 8) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x7f7f64 | (register, 0x4040, 8) = cast((unique, 0x10000011, 8)) | (register, 0x4040, 8) | (unique, 0x10000011, 8) | inferred |
| 9 | 0x7f7f68 | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 10 | 0x7f7f68 | *((unique, 0xcb00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | exact |
| 11 | 0x7f7f68 | (unique, 0x10000019, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000019, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x7f7f68 | (unique, 0xcb00, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000021, 8) | inferred |
| 13 | 0x7f7f70 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x7f7f78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7f3c\n0x7f7f78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7f3c | 0x7f7f78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7f3c\n0x7f7f7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7f3c | 0x7f7f7b | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef int32 sdword |
| parameter | align | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mallocAlignPC["mallocAlignPC"]
    malloc_callee["malloc"]
    mallocAlignPC -->|"call"| malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7f7f54` | No | Yes | malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887550` | — | — | INDIRECTION | No | Yes |
| `0x90ea08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mallocAlignPC | — | WRITE | Yes | Yes |
