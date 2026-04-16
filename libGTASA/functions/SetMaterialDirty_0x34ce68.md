# Function: `SetMaterialDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ce68` |
| **Signature** | `void SetMaterialDirty(bool withValue)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x34ce68` .. `0x34ce7b` |

## Function Metadata

**Comment:**

EmuLighting.cpp:52
DWARF DIE: 43cad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ce68
 * Signature: void SetMaterialDirty(bool withValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* EmuLighting.cpp:52
   DWARF DIE: 43cad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetMaterialDirty(bool withValue)

{
  MaterialDirty = withValue;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34ce74` | **COPY** | `(ram, 0x990774, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x34ce78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x34ce78` | **COPY** | `(ram, 0x990774, 1)` | `(ram, 0x990774, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| withValue | (register, 0x4000, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withValue | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ce68 | — |
| stmt_0 | StmtNode | assignment | 0x34ce74 | 0 |
| expr_1 | ExprNode | (ram, 0x990774, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x34ce78 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34ce78 | 2 |
| expr_5 | ExprNode | (ram, 0x990774, 1) (ram, 0x990774, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34ce74 | (ram, 0x990774, 1) = copy((register, 0x4000, 1)) | (ram, 0x990774, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x34ce78 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x34ce78 | (ram, 0x990774, 1) = copy((ram, 0x990774, 1)) | (ram, 0x990774, 1) | (ram, 0x990774, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ce68\n0x34ce78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ce68 | 0x34ce78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ce68\n0x34ce7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ce68 | 0x34ce7b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withValue | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMaterialDirty["SetMaterialDirty"]
    SetMaterialDirty_caller["SetMaterialDirty"]
    SetMaterialDirty_caller --> SetMaterialDirty
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMaterialDirty` | `—` | `0x324720` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943440` | — | — | DATA | No | Yes |
| `0x32472c` | SetMaterialDirty | — | COMPUTED_CALL | Yes | Yes |
| `0x867530` | — | — | INDIRECTION | No | Yes |
| `0x88a1d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | SetMaterialDirty | — | DATA | Yes | Yes |
