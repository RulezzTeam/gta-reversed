# Function: `Set360UVAnimHack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x387d24` |
| **Signature** | `void Set360UVAnimHack(bool val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x387d24` .. `0x387d37` |

## Function Metadata

**Comment:**

rtanim.cpp:78
DWARF DIE: 15a848
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x387d24
 * Signature: void Set360UVAnimHack(bool val)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* rtanim.cpp:78
   DWARF DIE: 15a848
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void Set360UVAnimHack(bool val)

{
  RunUVAnim = val;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x387d30` | **COPY** | `(ram, 0x99aa88, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x387d34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x387d34` | **COPY** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| val | (register, 0x4000, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| val | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x387d24 | — |
| stmt_0 | StmtNode | assignment | 0x387d30 | 0 |
| expr_1 | ExprNode | (ram, 0x99aa88, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x387d34 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x387d34 | 2 |
| expr_5 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387d30 | (ram, 0x99aa88, 1) = copy((register, 0x4000, 1)) | (ram, 0x99aa88, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x387d34 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x387d34 | (ram, 0x99aa88, 1) = copy((ram, 0x99aa88, 1)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x387d24\n0x387d34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x387d24 | 0x387d34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x387d24\n0x387d37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x387d24 | 0x387d37 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | val | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set360UVAnimHack["Set360UVAnimHack"]
    Set360UVAnimHack_caller["Set360UVAnimHack"]
    Set360UVAnimHack_caller --> Set360UVAnimHack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Set360UVAnimHack` | `—` | `0x31db40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe50` | — | — | DATA | No | Yes |
| `0x31db4c` | Set360UVAnimHack | — | COMPUTED_CALL | Yes | Yes |
| `0x869968` | — | — | INDIRECTION | No | Yes |
| `0x892ee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | Set360UVAnimHack | — | DATA | Yes | Yes |
