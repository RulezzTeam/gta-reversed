# Function: `emu_SkinSetMatrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3549f4` |
| **Signature** | `void emu_SkinSetMatrices(GLfloat * matrices, GLint numMatrices)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x3549f4` .. `0x354a47` |

## Function Metadata

**Comment:**

ImplSkinning.cpp:39
DWARF DIE: 67407
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3549f4
 * Signature: void emu_SkinSetMatrices(GLfloat * matrices, GLint numMatrices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: GLfloat * | GLfloat
 * TYPE: typedef GLint int | typedef GLint int
 */

/* ImplSkinning.cpp:39
   DWARF DIE: 67407
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_SkinSetMatrices(GLfloat *matrices,GLint numMatrices)

{
  memcpy(skin_map,matrices,(long)numMatrices * 0x30);
  skin_num = numMatrices;
  skin_dirty = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x354a14` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x354a14` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x70200, 8), (const, 0x30, 8)` | Integer multiplication |
| 2 | `0x354a1c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000009, 8), (register, 0x4000, 8), (...` | Direct function call |
| 3 | `0x354a1c` | **INDIRECT** | `(ram, 0x9944a0, 4)` | `(ram, 0x9944a0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x354a1c` | **INDIRECT** | `(ram, 0x9944a4, 1)` | `(ram, 0x9944a4, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x354a1c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x992ca0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x354a38` | **COPY** | `(ram, 0x9944a0, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 7 | `0x354a3c` | **COPY** | `(ram, 0x9944a4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x354a44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x354a44` | **COPY** | `(ram, 0x9944a0, 4)` | `(ram, 0x9944a0, 4)` | Direct copy/assignment of a value |
| 10 | `0x354a44` | **COPY** | `(ram, 0x9944a4, 1)` | `(ram, 0x9944a4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrices | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |
| numMatrices | (register, 0x4008, 4) | ? | — | 24 | 44 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrices | GLfloat * | 1 |
| numMatrices | typedef GLint int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3549f4 | — |
| stmt_0 | StmtNode | assignment | 0x354a14 | 0 |
| expr_1 | ExprNode | (unique, 0x70200, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x354a14 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (unique, 0x70200, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | call | 0x354a1c | 2 |
| expr_5 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000009, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_6 | StmtNode | assignment | 0x354a1c | 3 |
| expr_7 | ExprNode | (ram, 0x9944a0, 4) (ram, 0x9944a0, 4), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x354a1c | 4 |
| expr_9 | ExprNode | (ram, 0x9944a4, 1) (ram, 0x9944a4, 1), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x354a1c | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x992ca0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x354a38 | 6 |
| expr_13 | ExprNode | (ram, 0x9944a0, 4) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x354a3c | 7 |
| expr_15 | ExprNode | (ram, 0x9944a4, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | return | 0x354a44 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x354a44 | 9 |
| expr_19 | ExprNode | (ram, 0x9944a0, 4) (ram, 0x9944a0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x354a44 | 10 |
| expr_21 | ExprNode | (ram, 0x9944a4, 1) (ram, 0x9944a4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x354a14 | (unique, 0x70200, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x70200, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x354a14 | (register, 0x4010, 8) = int_mult((unique, 0x70200, 8), (const, 0x30, 8)) | (register, 0x4010, 8) | (unique, 0x70200, 8), (const, 0x30, 8) | inferred |
| 2 | 0x354a1c | (ram, 0x31bd80, 8)((unique, 0x10000009, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000009, 8), (register, 0x4000, 8),... | inferred |
| 3 | 0x354a1c | (ram, 0x9944a0, 4) = indirect((ram, 0x9944a0, 4), (const, 0x1d, 4)) | (ram, 0x9944a0, 4) | (ram, 0x9944a0, 4), (const, 0x1d, 4) | inferred |
| 4 | 0x354a1c | (ram, 0x9944a4, 1) = indirect((ram, 0x9944a4, 1), (const, 0x1d, 4)) | (ram, 0x9944a4, 1) | (ram, 0x9944a4, 1), (const, 0x1d, 4) | inferred |
| 5 | 0x354a1c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x992ca0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x992ca0, 8) | inferred |
| 6 | 0x354a38 | (ram, 0x9944a0, 4) = copy((register, 0x4008, 4)) | (ram, 0x9944a0, 4) | (register, 0x4008, 4) | inferred |
| 7 | 0x354a3c | (ram, 0x9944a4, 1) = copy((const, 0x1, 1)) | (ram, 0x9944a4, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x354a44 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x354a44 | (ram, 0x9944a0, 4) = copy((ram, 0x9944a0, 4)) | (ram, 0x9944a0, 4) | (ram, 0x9944a0, 4) | inferred |
| 10 | 0x354a44 | (ram, 0x9944a4, 1) = copy((ram, 0x9944a4, 1)) | (ram, 0x9944a4, 1) | (ram, 0x9944a4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3549f4\n0x354a44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3549f4 | 0x354a44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3549f4\n0x354a47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3549f4 | 0x354a47 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrices | GLfloat * |
| parameter | numMatrices | typedef GLint int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SkinSetMatrices["emu_SkinSetMatrices"]
    emu_SkinSetMatrices_caller["emu_SkinSetMatrices"]
    emu_SkinSetMatrices_caller --> emu_SkinSetMatrices
    memcpy_callee["memcpy"]
    emu_SkinSetMatrices -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SkinSetMatrices` | `—` | `0x32eb20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x354a1c` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948640` | — | — | DATA | No | Yes |
| `0x32eb2c` | emu_SkinSetMatrices | — | COMPUTED_CALL | Yes | Yes |
| `0x8679e0` | — | — | INDIRECTION | No | Yes |
| `0x88b320` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_SkinSetMatrices | — | WRITE | Yes | Yes |
