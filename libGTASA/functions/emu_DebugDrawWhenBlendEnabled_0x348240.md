# Function: `emu_DebugDrawWhenBlendEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x348240` |
| **Signature** | `void emu_DebugDrawWhenBlendEnabled(GLboolean enable)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x348240` .. `0x34825f` |

## Function Metadata

**Comment:**

EmuDebug.cpp:42
DWARF DIE: 3a227
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x348240
 * Signature: void emu_DebugDrawWhenBlendEnabled(GLboolean enable)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

/* EmuDebug.cpp:42
   DWARF DIE: 3a227
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_DebugDrawWhenBlendEnabled(GLboolean enable)

{
  debug_BlendDrawing = enable;
  debug_DrawCalls = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x348254` | **COPY** | `(ram, 0x952138, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x348258` | **COPY** | `(ram, 0x952134, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x34825c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x34825c` | **COPY** | `(ram, 0x952134, 1)` | `(ram, 0x952134, 1)` | Direct copy/assignment of a value |
| 4 | `0x34825c` | **COPY** | `(ram, 0x952138, 1)` | `(ram, 0x952138, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enable | (register, 0x4000, 1) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enable | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x348240 | — |
| stmt_0 | StmtNode | assignment | 0x348254 | 0 |
| expr_1 | ExprNode | (ram, 0x952138, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x348258 | 1 |
| expr_3 | ExprNode | (ram, 0x952134, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | return | 0x34825c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34825c | 3 |
| expr_7 | ExprNode | (ram, 0x952134, 1) (ram, 0x952134, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34825c | 4 |
| expr_9 | ExprNode | (ram, 0x952138, 1) (ram, 0x952138, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x348254 | (ram, 0x952138, 1) = copy((register, 0x4000, 1)) | (ram, 0x952138, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x348258 | (ram, 0x952134, 1) = copy((const, 0x1, 1)) | (ram, 0x952134, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x34825c | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x34825c | (ram, 0x952134, 1) = copy((ram, 0x952134, 1)) | (ram, 0x952134, 1) | (ram, 0x952134, 1) | inferred |
| 4 | 0x34825c | (ram, 0x952138, 1) = copy((ram, 0x952138, 1)) | (ram, 0x952138, 1) | (ram, 0x952138, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x348240\n0x34825c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x348240 | 0x34825c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x348240\n0x34825f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x348240 | 0x34825f | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enable | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867250` | — | — | INDIRECTION | No | Yes |
| `0x889258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | emu_DebugDrawWhenBlendEnabled | — | DATA | Yes | Yes |
