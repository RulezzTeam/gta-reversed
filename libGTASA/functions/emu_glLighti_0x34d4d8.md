# Function: `emu_glLighti`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d4d8` |
| **Signature** | `void emu_glLighti(GLenum light, GLenum pname, GLint param)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x34d4d8` .. `0x34d50f` |

## Function Metadata

**Comment:**

EmuLighting.cpp:140
DWARF DIE: 44596
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d4d8
 * Signature: void emu_glLighti(GLenum light, GLenum pname, GLint param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glLightfv @ 0x34d0d0 | (global)
 * TYPE: float | float
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

/* EmuLighting.cpp:140
   DWARF DIE: 44596
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glLighti(GLenum light,GLenum pname,GLint param)

{
  float local_14;
  
                    /* Begin: inline void emu_glLightf(GLenum light, GLenum pname, GLfloat param) */
  local_14 = (float)param;
  if (pname - 0x1205 < 5) {
    emu_glLightfv(light,pname,&local_14);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d4e8` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1205, 4)` | Integer subtraction |
| 1 | `0x34d4ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 2 | `0x34d4f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 3 | `0x34d4f8` | **CBRANCH** | `` | `(ram, 0x34d504, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34d4fc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x34d500` | **CALL** | `` | `(ram, 0x34d0d0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 6 | `0x34d500` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x5000, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x34d50c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (register, 0x5000, 4) | ? | — | 22 | 122 | 100 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 122 | 122 | 0 |
| param | (register, 0x4010, 4) | ? | — | 22 | 22 | 0 |
| light | (register, 0x4000, 4) | ? | — | 44 | 44 | 0 |
| pname | (register, 0x4008, 4) | ? | — | 18 | 44 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | typedef GLint int | 1 |
| light | typedef GLenum uint | 1 |
| pname | typedef GLenum uint | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34d4d8 | — |
| block_1 | BlockNode | B1 | 0x34d4fc | — |
| block_2 | BlockNode | B2 | 0x34d504 | — |
| stmt_0 | StmtNode | assignment | 0x34d4e8 | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1205, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34d4ec | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34d4f8 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x5, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34d4f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x34d504, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34d4fc | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_10 | StmtNode | call | 0x34d500 | 5 |
| expr_11 | ExprNode | None (ram, 0x34d0d0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_12 | StmtNode | assignment | 0x34d500 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x5000, 4), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | return | 0x34d50c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d4e8 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1205, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1205, 4) | exact |
| 1 | 0x34d4ec | (register, 0x5000, 4) = int2float((register, 0x4010, 4)) | (register, 0x5000, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x34d4f8 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x5, 4) | inferred |
| 3 | 0x34d4f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x34d504, 1) |  | (ram, 0x34d504, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x34d4fc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 5 | 0x34d500 | (ram, 0x34d0d0, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x34d0d0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 6 | 0x34d500 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x5000, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x5000, 4), (const, 0x2c, 4) | inferred |
| 7 | 0x34d50c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34d4d8\n0x34d4f8"]
    BB1["Block 1\n0x34d4fc\n0x34d500"]
    BB2["Block 2\n0x34d504\n0x34d50c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d4d8 | 0x34d4f8 | 0 | 2 |
| 1 | 0x34d4fc | 0x34d500 | 1 | 1 |
| 2 | 0x34d504 | 0x34d50c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34d4d8\n0x34d4fb"]
    BB1["Block 1\n0x34d4fc\n0x34d503"]
    BB2["Block 2\n0x34d504\n0x34d50f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d4d8 | 0x34d4fb | 9 |
| 1 | 0x34d4fc | 0x34d503 | 2 |
| 2 | 0x34d504 | 0x34d50f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | typedef GLint int |
| parameter | light | typedef GLenum uint |
| parameter | pname | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d0d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glLighti["emu_glLighti"]
    emu_glLightfv_callee["emu_glLightfv"]
    emu_glLighti -->|"call"| emu_glLightfv_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glLightfv` | `—` | `0x34d0d0` | `0x34d500` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867590` | — | — | INDIRECTION | No | Yes |
| `0x88a310` | — | — | DATA | No | Yes |
