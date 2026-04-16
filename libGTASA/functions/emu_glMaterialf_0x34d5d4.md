# Function: `emu_glMaterialf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d5d4` |
| **Signature** | `void emu_glMaterialf(GLenum face, GLenum pname, GLfloat param)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x34d5d4` .. `0x34d5f7` |

## Function Metadata

**Comment:**

EmuLighting.cpp:255
DWARF DIE: 44650
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d5d4
 * Signature: void emu_glMaterialf(GLenum face, GLenum pname, GLfloat param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glMaterialfv @ 0x34d5f8 | (global)
 * TYPE: typedef GLfloat float | typedef GLfloat float
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

/* EmuLighting.cpp:255
   DWARF DIE: 44650
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glMaterialf(GLenum face,GLenum pname,GLfloat param)

{
  GLfloat local_14;
  
  local_14 = param;
  emu_glMaterialfv(face,pname,&local_14);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d5e0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x34d5e8` | **CALL** | `` | `(ram, 0x34d5f8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 2 | `0x34d5e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000021, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x34d5e8` | **COPY** | `(unique, 0x10000021, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4 | `0x34d5f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (unique, 0x10000021, 4) | ? | — | 55 | 59 | 4 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 55 | 55 | 0 |
| face | (register, 0x4000, 4) | ? | — | 18 | 18 | 0 |
| pname | (register, 0x4008, 4) | ? | — | 18 | 18 | 0 |
| param | (register, 0x5000, 4) | ? | — | 59 | 59 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| face | typedef GLenum uint | 1 |
| pname | typedef GLenum uint | 1 |
| param | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34d5d4 | — |
| stmt_0 | StmtNode | assignment | 0x34d5e0 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | call | 0x34d5e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x34d5f8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_4 | StmtNode | assignment | 0x34d5e8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x10000021, 4), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34d5e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | return | 0x34d5f4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d5e0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x34d5e8 | (ram, 0x34d5f8, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x34d5f8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 2 | 0x34d5e8 | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x10000021, 4), (const, 0x12, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x10000021, 4), (const, 0x12, 4) | inferred |
| 3 | 0x34d5e8 | (unique, 0x10000021, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000021, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x34d5f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d5d4\n0x34d5f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d5d4 | 0x34d5f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34d5d4\n0x34d5f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d5d4 | 0x34d5f7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | face | typedef GLenum uint |
| parameter | pname | typedef GLenum uint |
| parameter | param | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d5f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glMaterialf["emu_glMaterialf"]
    emu_glMaterialfv_callee["emu_glMaterialfv"]
    emu_glMaterialf -->|"call"| emu_glMaterialfv_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glMaterialfv` | `—` | `0x34d5f8` | `0x34d5e8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8675a0` | — | — | INDIRECTION | No | Yes |
| `0x88a350` | — | — | DATA | No | Yes |
