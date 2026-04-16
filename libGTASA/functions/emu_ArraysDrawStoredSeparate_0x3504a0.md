# Function: `emu_ArraysDrawStoredSeparate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3504a0` |
| **Signature** | `void emu_ArraysDrawStoredSeparate(u_native indexRef, u_native vertexRef, GLenum mode, GLuint indexOffset, GLuint indexCount)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3504a0` .. `0x3504af` |

## Function Metadata

**Comment:**

ImplArrays.cpp:405
DWARF DIE: 56d7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3504a0
 * Signature: void emu_ArraysDrawStoredSeparate(u_native indexRef, u_native vertexRef, GLenum mode, GLuint indexOffset, GLuint indexCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawWithIndex @ 0x3504b0 | ArrayState
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef GLuint uint | typedef GLuint uint
 */

/* ImplArrays.cpp:405
   DWARF DIE: 56d7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_ArraysDrawStoredSeparate
               (u_native indexRef,u_native vertexRef,GLenum mode,GLuint indexOffset,
               GLuint indexCount)

{
                    /* Unresolved local var: ArrayState * vertexArray@[???]
                       Unresolved local var: ArrayState * indexArray@[???] */
  ArrayState::DrawWithIndex
            ((ArrayState *)vertexRef,(ArrayState *)indexRef,mode,indexOffset,indexCount);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3504ac` | **CALL** | `` | `(ram, 0x3504b0, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8),...` | Direct function call |
| 1 | `0x3504ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x3504ac` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x3504ac` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| indexRef | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| vertexRef | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| mode | (register, 0x4010, 4) | ? | — | 3 | 3 | 0 |
| indexOffset | (register, 0x4018, 4) | ? | — | 3 | 3 | 0 |
| indexCount | (register, 0x4020, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| indexRef | typedef u_native ulong | 1 |
| vertexRef | typedef u_native ulong | 1 |
| mode | typedef GLenum uint | 1 |
| indexOffset | typedef GLuint uint | 1 |
| indexCount | typedef GLuint uint | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3504a0 | — |
| stmt_0 | StmtNode | call | 0x3504ac | 0 |
| expr_1 | ExprNode | None (ram, 0x3504b0, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8), (r... | — | — |
| stmt_2 | StmtNode | return | 0x3504ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3504ac | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3504ac | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3504ac | (ram, 0x3504b0, 8)((unique, 0x10000009, 8), (unique, 0x10000011, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x3504b0, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8... | inferred |
| 1 | 0x3504ac | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x3504ac | (unique, 0x10000009, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000009, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x3504ac | (unique, 0x10000011, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3504a0\n0x3504ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3504a0 | 0x3504ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3504a0\n0x3504af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3504a0 | 0x3504af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | indexRef | typedef u_native ulong |
| parameter | vertexRef | typedef u_native ulong |
| parameter | mode | typedef GLenum uint |
| parameter | indexOffset | typedef GLuint uint |
| parameter | indexCount | typedef GLuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3504b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysDrawStoredSeparate["emu_ArraysDrawStoredSeparate"]
    emu_ArraysDrawStoredSeparate_caller["emu_ArraysDrawStoredSeparate"]
    emu_ArraysDrawStoredSeparate_caller --> emu_ArraysDrawStoredSeparate
    DrawWithIndex_callee["DrawWithIndex"]
    emu_ArraysDrawStoredSeparate -->|"call"| DrawWithIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysDrawStoredSeparate` | `—` | `0x328bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawWithIndex` | `ArrayState` | `0x3504b0` | `0x3504ac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9456a8` | — | — | DATA | No | Yes |
| `0x328bfc` | emu_ArraysDrawStoredSeparate | — | COMPUTED_CALL | Yes | Yes |
| `0x8677e8` | — | — | INDIRECTION | No | Yes |
| `0x88abd8` | — | — | DATA | No | Yes |
