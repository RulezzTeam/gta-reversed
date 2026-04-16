# Function: `emu_DebugDrawCallsEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x348200` |
| **Signature** | `void emu_DebugDrawCallsEnabled(GLboolean enable)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x348200` .. `0x34820f` |

## Function Metadata

**Comment:**

EmuDebug.cpp:20
DWARF DIE: 3a18b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x348200
 * Signature: void emu_DebugDrawCallsEnabled(GLboolean enable)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

/* EmuDebug.cpp:20
   DWARF DIE: 3a18b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_DebugDrawCallsEnabled(GLboolean enable)

{
  debug_DrawCalls = enable;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x348208` | **COPY** | `(ram, 0x952134, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x34820c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x34820c` | **COPY** | `(ram, 0x952134, 1)` | `(ram, 0x952134, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enable | (register, 0x4000, 1) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enable | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x348200 | — |
| stmt_0 | StmtNode | assignment | 0x348208 | 0 |
| expr_1 | ExprNode | (ram, 0x952134, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x34820c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34820c | 2 |
| expr_5 | ExprNode | (ram, 0x952134, 1) (ram, 0x952134, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x348208 | (ram, 0x952134, 1) = copy((register, 0x4000, 1)) | (ram, 0x952134, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x34820c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x34820c | (ram, 0x952134, 1) = copy((ram, 0x952134, 1)) | (ram, 0x952134, 1) | (ram, 0x952134, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x348200\n0x34820c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x348200 | 0x34820c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x348200\n0x34820f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x348200 | 0x34820f | 4 |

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
| `0x867230` | — | — | INDIRECTION | No | Yes |
| `0x8891f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | emu_DebugDrawCallsEnabled | — | DATA | Yes | Yes |
