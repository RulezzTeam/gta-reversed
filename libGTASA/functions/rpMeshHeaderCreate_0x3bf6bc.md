# Function: `_rpMeshHeaderCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bf6bc` |
| **Signature** | `RpMeshHeader * _rpMeshHeaderCreate(RwUInt32 size)` |
| **Return Type** | `RpMeshHeader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x3bf6bc` .. `0x3bf6e7` |

## Function Metadata

**Comment:**

bamesh.cpp:144
DWARF DIE: 1beb22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bf6bc
 * Signature: RpMeshHeader * _rpMeshHeaderCreate(RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpMeshHeader * | RpMeshHeader
 */

/* bamesh.cpp:144
   DWARF DIE: 1beb22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMeshHeader * _rpMeshHeaderCreate(RwUInt32 size)

{
  RpMeshHeader *pRVar1;
  
                    /* Unresolved local var: RpMeshHeader * meshHeader@[???] */
  pRVar1 = (RpMeshHeader *)(**(code **)((long)RwEngineInstance + 0x248))(size);
  pRVar1->indexBuffer = 0;
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bf6d4` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x248, 8)` | Integer addition |
| 1 | `0x3bf6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3bf6d4` | **CAST** | `(unique, 0x10000011, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x3bf6d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 4 | `0x3bf6d8` | **CALLIND** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (register, 0x4000, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x3bf6d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3bf6d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 7 | `0x3bf6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x3bf6dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3bf6dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3bf6e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x3bf6e4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4000, 4) | ? | — | 17 | 17 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 29 | 48 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMeshHeader * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bf6bc | — |
| stmt_0 | StmtNode | assignment | 0x3bf6d4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x248, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3bf6d4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bf6d4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bf6d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3bf6d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bf6d8 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bf6d8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000021, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3bf6dc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bf6dc | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bf6dc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | return | 0x3bf6e4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bf6e4 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bf6d4 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (const, 0x248, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x248, 8) | exact |
| 1 | 0x3bf6d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3bf6d4 | (unique, 0x10000011, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000011, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x3bf6d4 | (unique, 0xc200, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8) | inferred |
| 4 | 0x3bf6d8 | (unique, 0x10000021, 8) = (register, 0x4040, 8)((register, 0x4000, 4)) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x3bf6d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11, 4) | inferred |
| 6 | 0x3bf6d8 | (register, 0x4000, 8) = cast((unique, 0x10000021, 8)) | (register, 0x4000, 8) | (unique, 0x10000021, 8) | inferred |
| 7 | 0x3bf6dc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 8 | 0x3bf6dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14, 4) | inferred |
| 9 | 0x3bf6dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x3bf6e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3bf6e4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf6bc\n0x3bf6e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bf6bc | 0x3bf6e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf6bc\n0x3bf6e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bf6bc | 0x3bf6e7 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMeshHeaderCreate["_rpMeshHeaderCreate"]
    _rpMeshHeaderCreate_caller["_rpMeshHeaderCreate"]
    _rpMeshHeaderCreate_caller --> _rpMeshHeaderCreate
    None_callee[""]
    _rpMeshHeaderCreate --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMeshHeaderCreate` | `—` | `0x32e1f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bf6d8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9481a8` | — | — | DATA | No | Yes |
| `0x32e1fc` | _rpMeshHeaderCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x86b158` | — | — | INDIRECTION | No | Yes |
| `0x898fa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rpMeshHeaderCreate | — | WRITE | Yes | Yes |
