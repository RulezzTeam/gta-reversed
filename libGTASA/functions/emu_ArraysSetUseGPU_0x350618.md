# Function: `emu_ArraysSetUseGPU`

| Property | Value |
| -------- | ----- |
| **Address** | `0x350618` |
| **Signature** | `void emu_ArraysSetUseGPU(GLboolean with)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x350618` .. `0x350627` |

## Function Metadata

**Comment:**

ImplArrays.cpp:425
DWARF DIE: 56f37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x350618
 * Signature: void emu_ArraysSetUseGPU(GLboolean with)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

/* ImplArrays.cpp:425
   DWARF DIE: 56f37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_ArraysSetUseGPU(GLboolean with)

{
  useGPUForArrays = with;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x350620` | **COPY** | `(ram, 0x991168, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x350624` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x350624` | **COPY** | `(ram, 0x991168, 1)` | `(ram, 0x991168, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| with | (register, 0x4000, 1) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| with | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x350618 | — |
| stmt_0 | StmtNode | assignment | 0x350620 | 0 |
| expr_1 | ExprNode | (ram, 0x991168, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x350624 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x350624 | 2 |
| expr_5 | ExprNode | (ram, 0x991168, 1) (ram, 0x991168, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x350620 | (ram, 0x991168, 1) = copy((register, 0x4000, 1)) | (ram, 0x991168, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x350624 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x350624 | (ram, 0x991168, 1) = copy((ram, 0x991168, 1)) | (ram, 0x991168, 1) | (ram, 0x991168, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x350618\n0x350624"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x350618 | 0x350624 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x350618\n0x350627"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x350618 | 0x350627 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | with | typedef GLboolean uchar |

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
| `0x867810` | — | — | INDIRECTION | No | Yes |
| `0x88ac68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | emu_ArraysSetUseGPU | — | DATA | Yes | Yes |
