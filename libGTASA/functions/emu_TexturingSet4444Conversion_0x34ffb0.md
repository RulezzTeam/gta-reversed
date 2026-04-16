# Function: `emu_TexturingSet4444Conversion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ffb0` |
| **Signature** | `void emu_TexturingSet4444Conversion(GLboolean enabled)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x34ffb0` .. `0x34ffcb` |

## Function Metadata

**Comment:**

EmuTextureUsage.cpp:51
DWARF DIE: 53a8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ffb0
 * Signature: void emu_TexturingSet4444Conversion(GLboolean enabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

/* EmuTextureUsage.cpp:51
   DWARF DIE: 53a8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_TexturingSet4444Conversion(GLboolean enabled)

{
  emu_4444Conversion = enabled == '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34ffbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1 | `0x34ffc4` | **COPY** | `(ram, 0x9521a9, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 2 | `0x34ffc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x34ffc8` | **COPY** | `(ram, 0x9521a9, 1)` | `(ram, 0x9521a9, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enabled | (register, 0x4000, 1) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enabled | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ffb0 | — |
| stmt_0 | StmtNode | assignment | 0x34ffbc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x34ffc4 | 1 |
| expr_3 | ExprNode | (ram, 0x9521a9, 1) (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | return | 0x34ffc8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34ffc8 | 3 |
| expr_7 | ExprNode | (ram, 0x9521a9, 1) (ram, 0x9521a9, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34ffbc | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 1 | 0x34ffc4 | (ram, 0x9521a9, 1) = copy((register, 0x108, 1)) | (ram, 0x9521a9, 1) | (register, 0x108, 1) | inferred |
| 2 | 0x34ffc8 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x34ffc8 | (ram, 0x9521a9, 1) = copy((ram, 0x9521a9, 1)) | (ram, 0x9521a9, 1) | (ram, 0x9521a9, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ffb0\n0x34ffc8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ffb0 | 0x34ffc8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ffb0\n0x34ffcb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ffb0 | 0x34ffcb | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enabled | typedef GLboolean uchar |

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
| `0x867770` | — | — | INDIRECTION | No | Yes |
| `0x88aa30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | emu_TexturingSet4444Conversion | — | DATA | Yes | Yes |
