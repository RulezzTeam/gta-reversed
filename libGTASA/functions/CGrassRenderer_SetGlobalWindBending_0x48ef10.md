# Function: `SetGlobalWindBending`

> **Qualified Name:** `CGrassRenderer::SetGlobalWindBending`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ef10` |
| **Signature** | `void SetGlobalWindBending(float bending)` |
| **Return Type** | `void` |
| **Namespace** | `CGrassRenderer` |
| **Class** | `CGrassRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x48ef10` .. `0x48ef1f` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:179
DWARF DIE: 4631d3
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ef10
 * Qualified namespace: CGrassRenderer
 * Class / struct (namespace): CGrassRenderer
 * Signature: void SetGlobalWindBending(float bending)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* PC_GrassRenderer.cpp:179
   DWARF DIE: 4631d3
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGrassRenderer::SetGlobalWindBending(float bending)

{
  m_windBending = SUB164((float16)bending,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ef10` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x48ef18` | **COPY** | `(ram, 0x9eac44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2 | `0x48ef18` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x48ef1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x48ef1c` | **COPY** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bending | (VARIABLE, 0x0, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bending | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ef10 | — |
| stmt_0 | StmtNode | assignment | 0x48ef10 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48ef18 | 1 |
| expr_3 | ExprNode | (ram, 0x9eac44, 4) (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ef18 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | return | 0x48ef1c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ef1c | 4 |
| expr_9 | ExprNode | (ram, 0x9eac44, 4) (ram, 0x9eac44, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ef10 | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x48ef18 | (ram, 0x9eac44, 4) = copy((register, 0x5000, 4)) | (ram, 0x9eac44, 4) | (register, 0x5000, 4) | inferred |
| 2 | 0x48ef18 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 3 | 0x48ef1c | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x48ef1c | (ram, 0x9eac44, 4) = copy((ram, 0x9eac44, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48ef10\n0x48ef1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ef10 | 0x48ef1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48ef10\n0x48ef1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ef10 | 0x48ef1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bending | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGlobalWindBending["SetGlobalWindBending"]
    SetGlobalWindBending_caller["SetGlobalWindBending"]
    SetGlobalWindBending_caller --> SetGlobalWindBending
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetGlobalWindBending` | `CGrassRenderer` | `0x322bc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942690` | — | — | DATA | No | Yes |
| `0x322bcc` | CGrassRenderer::SetGlobalWindBending | CGrassRenderer | COMPUTED_CALL | Yes | Yes |
| `0x870790` | — | — | INDIRECTION | No | Yes |
| `0x8af488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CGrassRenderer::SetGlobalWindBending | CGrassRenderer | DATA | Yes | Yes |

## Class Context: `CGrassRenderer`

```mermaid
classDiagram
    class CGrassRenderer {
        undefined ?
        Initialise()
        SetCurrentScanCode()
        SetGlobalWindBending()
        Shutdown()
        SetGlobalCameraPos()
    }
    note "No inheritance relations found"
```

