# Function: `RwRasterSetKeepCPU`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33fd20` |
| **Signature** | `void RwRasterSetKeepCPU(bool keep)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x33fd20` .. `0x33fd33` |

## Function Metadata

**Comment:**

baintogl.cpp:1166
DWARF DIE: 169de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33fd20
 * Signature: void RwRasterSetKeepCPU(bool keep)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* baintogl.cpp:1166
   DWARF DIE: 169de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RwRasterSetKeepCPU(bool keep)

{
  keepingCPU = keep;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33fd2c` | **COPY** | `(ram, 0x990118, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x33fd30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x33fd30` | **COPY** | `(ram, 0x990118, 1)` | `(ram, 0x990118, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| keep | (register, 0x4000, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| keep | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33fd20 | — |
| stmt_0 | StmtNode | assignment | 0x33fd2c | 0 |
| expr_1 | ExprNode | (ram, 0x990118, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x33fd30 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33fd30 | 2 |
| expr_5 | ExprNode | (ram, 0x990118, 1) (ram, 0x990118, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33fd2c | (ram, 0x990118, 1) = copy((register, 0x4000, 1)) | (ram, 0x990118, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x33fd30 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x33fd30 | (ram, 0x990118, 1) = copy((ram, 0x990118, 1)) | (ram, 0x990118, 1) | (ram, 0x990118, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33fd20\n0x33fd30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33fd20 | 0x33fd30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33fd20\n0x33fd33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33fd20 | 0x33fd33 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | keep | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RwRasterSetKeepCPU["RwRasterSetKeepCPU"]
    RwRasterSetKeepCPU_caller["RwRasterSetKeepCPU"]
    RwRasterSetKeepCPU_caller --> RwRasterSetKeepCPU
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterSetKeepCPU` | `—` | `0x31fe10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940fb8` | — | — | DATA | No | Yes |
| `0x31fe1c` | RwRasterSetKeepCPU | — | COMPUTED_CALL | Yes | Yes |
| `0x866f30` | — | — | INDIRECTION | No | Yes |
| `0x8886a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | RwRasterSetKeepCPU | — | DATA | Yes | Yes |
