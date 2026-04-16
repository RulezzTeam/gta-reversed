# Function: `~CDirectory`

> **Qualified Name:** `CDirectory::~CDirectory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca108` |
| **Signature** | `void ~CDirectory(CDirectory * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x5ca108` .. `0x5ca123` |

## Function Metadata

**Comment:**

Directory.cpp:32
DWARF DIE: 9a31e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CDirectory(CDirectory * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca108
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: void ~CDirectory(CDirectory * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CDirectory * | CDirectory
 */

/* Directory.cpp:32
   DWARF DIE: 9a31e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CDirectory(CDirectory * this) */

void __thiscall CDirectory::~CDirectory(CDirectory *this)

{
  if ((this->m_pDirInfo != (DirectoryInfo *)0x0) && (this->m_bOwnBuffer != false)) {
    operator_delete__(this->m_pDirInfo);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca10c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000b, 8)` | Load value from memory address |
| 1 | `0x5ca10c` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ca110` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5ca110` | **CBRANCH** | `` | `(ram, 0x5ca120, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5ca114` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5ca114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ca118` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5ca118` | **CBRANCH** | `` | `(ram, 0x5ca120, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5ca11c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x5ca11c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x5ca120` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 26 | 27 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDirectory * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca108 | — |
| block_1 | BlockNode | B1 | 0x5ca114 | — |
| block_2 | BlockNode | B2 | 0x5ca120 | — |
| block_3 | BlockNode | B3 | 0x5ca11c | — |
| stmt_0 | StmtNode | load | 0x5ca10c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000000b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ca10c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca110 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5ca110 | 3 |
| expr_7 | ExprNode | None (ram, 0x5ca120, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5ca114 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca114 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ca118 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5ca118 | 7 |
| expr_15 | ExprNode | None (ram, 0x5ca120, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5ca11c | 8 |
| expr_17 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x5ca11c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x5ca120 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca10c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000000b, 8) | exact |
| 1 | 0x5ca10c | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5ca110 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5ca110 | if ((unique, 0x31600, 1)) goto (ram, 0x5ca120, 1) |  | (ram, 0x5ca120, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5ca114 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5ca114 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x5ca118 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5ca118 | if ((unique, 0x31500, 1)) goto (ram, 0x5ca120, 1) |  | (ram, 0x5ca120, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5ca11c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x5ca11c | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x5ca120 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca108\n0x5ca110"]
    BB1["Block 1\n0x5ca114\n0x5ca118"]
    BB2["Block 2\n0x5ca120\n0x5ca120"]
    BB3["Block 3\n0x5ca11c\n0x5ca11c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca108 | 0x5ca110 | 0 | 2 |
| 1 | 0x5ca114 | 0x5ca118 | 1 | 2 |
| 2 | 0x5ca120 | 0x5ca120 | 2 | 0 |
| 3 | 0x5ca11c | 0x5ca11c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca108\n0x5ca113"]
    BB1["Block 1\n0x5ca114\n0x5ca11b"]
    BB2["Block 2\n0x5ca11c\n0x5ca11f"]
    BB3["Block 3\n0x5ca120\n0x5ca123"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca108 | 0x5ca113 | 3 |
| 1 | 0x5ca114 | 0x5ca11b | 2 |
| 2 | 0x5ca11c | 0x5ca11f | 1 |
| 3 | 0x5ca120 | 0x5ca123 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDirectory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CDirectory["~CDirectory"]
    _CDirectory_caller["~CDirectory"]
    _CDirectory_caller --> _CDirectory
    operator_delete___callee["operator.delete[]"]
    _CDirectory -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CDirectory` | `CDirectory` | `0x3313d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5ca11c` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a98` | — | — | DATA | No | Yes |
| `0x951d70` | — | — | DATA | No | Yes |
| `0x3313dc` | CDirectory::~CDirectory | CDirectory | COMPUTED_CALL | Yes | Yes |
| `0x8781e8` | — | — | INDIRECTION | No | Yes |
| `0x8ce820` | — | — | DATA | No | Yes |
| `0x3368d0` | _GLOBAL__sub_I_ClothesBuilder.cpp | — | PARAM | No | Yes |

## Class Context: `CDirectory`

```mermaid
classDiagram
    class CDirectory {
        DirectoryInfo * m_pDirInfo
        int32 m_size
        int32 m_number
        bool m_bOwnBuffer
        AddItem()
        Init()
        ReadDirFile()
        FindItem()
        FindItem()
    }
    note "No inheritance relations found"
```

