# Function: `emu_glLightf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d09c` |
| **Signature** | `void emu_glLightf(GLenum light, GLenum pname, GLfloat param)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x34d09c` .. `0x34d0cf` |

## Function Metadata

**Comment:**

EmuLighting.cpp:123
DWARF DIE: 43fec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d09c
 * Signature: void emu_glLightf(GLenum light, GLenum pname, GLfloat param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glLightfv @ 0x34d0d0 | (global)
 * TYPE: typedef GLfloat float | typedef GLfloat float
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

/* EmuLighting.cpp:123
   DWARF DIE: 43fec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glLightf(GLenum light,GLenum pname,GLfloat param)

{
  GLfloat local_14;
  
  if (pname - 0x1205 < 5) {
    local_14 = param;
    emu_glLightfv(light,pname,&local_14);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d0ac` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1205, 4)` | Integer subtraction |
| 1 | `0x34d0b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 2 | `0x34d0b8` | **CBRANCH** | `` | `(ram, 0x34d0c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x34d0bc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x34d0c0` | **CALL** | `` | `(ram, 0x34d0d0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 5 | `0x34d0c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000026, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x34d0c0` | **COPY** | `(unique, 0x10000026, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 7 | `0x34d0cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (unique, 0x10000026, 4) | ? | — | 105 | 113 | 8 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 105 | 105 | 0 |
| light | (register, 0x4000, 4) | ? | — | 39 | 39 | 0 |
| pname | (register, 0x4008, 4) | ? | — | 18 | 39 | 21 |
| param | (register, 0x5000, 4) | ? | — | 113 | 113 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | typedef GLenum uint | 1 |
| pname | typedef GLenum uint | 1 |
| param | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34d09c | — |
| block_1 | BlockNode | B1 | 0x34d0bc | — |
| block_2 | BlockNode | B2 | 0x34d0c4 | — |
| stmt_0 | StmtNode | assignment | 0x34d0ac | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1205, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34d0b8 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x5, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x34d0b8 | 2 |
| expr_5 | ExprNode | None (ram, 0x34d0c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34d0bc | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_8 | StmtNode | call | 0x34d0c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x34d0d0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_10 | StmtNode | assignment | 0x34d0c0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x10000026, 4), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34d0c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000026, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | return | 0x34d0cc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d0ac | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1205, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1205, 4) | exact |
| 1 | 0x34d0b8 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x5, 4) | inferred |
| 2 | 0x34d0b8 | if ((unique, 0x1d00, 1)) goto (ram, 0x34d0c4, 1) |  | (ram, 0x34d0c4, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x34d0bc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 4 | 0x34d0c0 | (ram, 0x34d0d0, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x34d0d0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 5 | 0x34d0c0 | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x10000026, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x10000026, 4), (const, 0x27, 4) | inferred |
| 6 | 0x34d0c0 | (unique, 0x10000026, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000026, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x34d0cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34d09c\n0x34d0b8"]
    BB1["Block 1\n0x34d0bc\n0x34d0c0"]
    BB2["Block 2\n0x34d0c4\n0x34d0cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d09c | 0x34d0b8 | 0 | 2 |
| 1 | 0x34d0bc | 0x34d0c0 | 1 | 1 |
| 2 | 0x34d0c4 | 0x34d0cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34d09c\n0x34d0bb"]
    BB1["Block 1\n0x34d0bc\n0x34d0c3"]
    BB2["Block 2\n0x34d0c4\n0x34d0cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d09c | 0x34d0bb | 8 |
| 1 | 0x34d0bc | 0x34d0c3 | 2 |
| 2 | 0x34d0c4 | 0x34d0cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | typedef GLenum uint |
| parameter | pname | typedef GLenum uint |
| parameter | param | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d0d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glLightf["emu_glLightf"]
    emu_glLightf_caller["emu_glLightf"]
    emu_glLightf_caller --> emu_glLightf
    emu_glLightfv_callee["emu_glLightfv"]
    emu_glLightf -->|"call"| emu_glLightfv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glLightf` | `—` | `0x31f9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glLightfv` | `—` | `0x34d0d0` | `0x34d0c0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d98` | — | — | DATA | No | Yes |
| `0x31f9dc` | emu_glLightf | — | COMPUTED_CALL | Yes | Yes |
| `0x867580` | — | — | INDIRECTION | No | Yes |
| `0x88a2c0` | — | — | DATA | No | Yes |
