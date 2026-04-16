# Function: `SetCloseFarAlphaDist`

> **Qualified Name:** `CGrassRenderer::SetCloseFarAlphaDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48eef4` |
| **Signature** | `void SetCloseFarAlphaDist(float closeDist, float farDist)` |
| **Return Type** | `void` |
| **Namespace** | `CGrassRenderer` |
| **Class** | `CGrassRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x48eef4` .. `0x48ef0f` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:167
DWARF DIE: 4631a1
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48eef4
 * Qualified namespace: CGrassRenderer
 * Class / struct (namespace): CGrassRenderer
 * Signature: void SetCloseFarAlphaDist(float closeDist, float farDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* PC_GrassRenderer.cpp:167
   DWARF DIE: 4631a1
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGrassRenderer::SetCloseFarAlphaDist(float closeDist,float farDist)

{
  m_closeDist = SUB164((float16)closeDist,0);
  m_farDist = SUB164((float16)farDist,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48eef4` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x48eef4` | **FLOAT2FLOAT** | `(register, 0x5020, 16)` | `(VARIABLE, 0x10, 4)` | P-code operation |
| 2 | `0x48ef04` | **COPY** | `(ram, 0x9eac48, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3 | `0x48ef04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x48ef08` | **COPY** | `(ram, 0x95ebd0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 5 | `0x48ef08` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x48ef0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x48ef0c` | **COPY** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4)` | Direct copy/assignment of a value |
| 8 | `0x48ef0c` | **COPY** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4)` | Direct copy/assignment of a value |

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
| farDist | (VARIABLE, 0x10, 4) | ? | — | 13 | 13 | 0 |
| closeDist | (VARIABLE, 0x0, 4) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| farDist | float | 1 |
| closeDist | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48eef4 | — |
| stmt_0 | StmtNode | assignment | 0x48eef4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48eef4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 16) (VARIABLE, 0x10, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ef04 | 2 |
| expr_5 | ExprNode | (ram, 0x9eac48, 4) (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ef04 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ef08 | 4 |
| expr_9 | ExprNode | (ram, 0x95ebd0, 4) (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48ef08 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | return | 0x48ef0c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48ef0c | 7 |
| expr_15 | ExprNode | (ram, 0x95ebd0, 4) (ram, 0x95ebd0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48ef0c | 8 |
| expr_17 | ExprNode | (ram, 0x9eac48, 4) (ram, 0x9eac48, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48eef4 | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x48eef4 | (register, 0x5020, 16) = float2float((VARIABLE, 0x10, 4)) | (register, 0x5020, 16) | (VARIABLE, 0x10, 4) | inferred |
| 2 | 0x48ef04 | (ram, 0x9eac48, 4) = copy((register, 0x5000, 4)) | (ram, 0x9eac48, 4) | (register, 0x5000, 4) | inferred |
| 3 | 0x48ef04 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 4 | 0x48ef08 | (ram, 0x95ebd0, 4) = copy((register, 0x5020, 4)) | (ram, 0x95ebd0, 4) | (register, 0x5020, 4) | inferred |
| 5 | 0x48ef08 | (register, 0x5020, 4) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 6 | 0x48ef0c | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x48ef0c | (ram, 0x95ebd0, 4) = copy((ram, 0x95ebd0, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4) | inferred |
| 8 | 0x48ef0c | (ram, 0x9eac48, 4) = copy((ram, 0x9eac48, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48eef4\n0x48ef0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48eef4 | 0x48ef0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48eef4\n0x48ef0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48eef4 | 0x48ef0f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | farDist | float |
| parameter | closeDist | float |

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
| `0x870788` | — | — | INDIRECTION | No | Yes |
| `0x8af470` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CGrassRenderer::SetCloseFarAlphaDist | CGrassRenderer | DATA | Yes | Yes |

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

