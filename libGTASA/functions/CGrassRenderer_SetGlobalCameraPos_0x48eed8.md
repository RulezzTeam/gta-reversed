# Function: `SetGlobalCameraPos`

> **Qualified Name:** `CGrassRenderer::SetGlobalCameraPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48eed8` |
| **Signature** | `void SetGlobalCameraPos(CVector * camPos)` |
| **Return Type** | `void` |
| **Namespace** | `CGrassRenderer` |
| **Class** | `CGrassRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x48eed8` .. `0x48eef3` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:156
DWARF DIE: 46317e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48eed8
 * Qualified namespace: CGrassRenderer
 * Class / struct (namespace): CGrassRenderer
 * Signature: void SetGlobalCameraPos(CVector * camPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 */

/* PC_GrassRenderer.cpp:156
   DWARF DIE: 46317e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGrassRenderer::SetGlobalCameraPos(CVector *camPos)

{
  m_vecCameraPos.super_RwV3d.z = (camPos->super_RwV3d).z;
  m_vecCameraPos.super_RwV3d.x = (camPos->super_RwV3d).x;
  m_vecCameraPos.super_RwV3d.y = (camPos->super_RwV3d).y;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48eedc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x48eedc` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48eedc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48eee4` | **COPY** | `(ram, 0x9eac40, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 4 | `0x48eee8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48eee8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48eee8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48eee8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48eeec` | **PIECE** | `(ram, 0x9eac38, 8)` | `(ram, 0x9eac3c, 4), (ram, 0x9eac38, 4)` | Concatenate two values into a larger one |
| 9 | `0x48eeec` | **LOAD** | `(ram, 0x9eac38, 4)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 10 | `0x48eeec` | **LOAD** | `(ram, 0x9eac3c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 11 | `0x48eef0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x48eef0` | **COPY** | `(ram, 0x9eac38, 8)` | `(ram, 0x9eac38, 8)` | Direct copy/assignment of a value |
| 13 | `0x48eef0` | **COPY** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camPos | (register, 0x4000, 8) | ? | — | 18 | 24 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48eed8 | — |
| stmt_0 | StmtNode | load | 0x48eedc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48eedc | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48eedc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48eee4 | 3 |
| expr_7 | ExprNode | (ram, 0x9eac40, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48eee8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48eee8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48eee8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48eee8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48eeec | 8 |
| expr_17 | ExprNode | (ram, 0x9eac38, 8) (ram, 0x9eac3c, 4), (ram, 0x9eac38, 4) | — | — |
| stmt_18 | StmtNode | load | 0x48eeec | 9 |
| expr_19 | ExprNode | (ram, 0x9eac38, 4) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_20 | StmtNode | load | 0x48eeec | 10 |
| expr_21 | ExprNode | (ram, 0x9eac3c, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_22 | StmtNode | return | 0x48eef0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48eef0 | 12 |
| expr_25 | ExprNode | (ram, 0x9eac38, 8) (ram, 0x9eac38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48eef0 | 13 |
| expr_27 | ExprNode | (ram, 0x9eac40, 4) (ram, 0x9eac40, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48eedc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x48eedc | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48eedc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x48eee4 | (ram, 0x9eac40, 4) = copy((unique, 0x48f00, 4)) | (ram, 0x9eac40, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x48eee8 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x48eee8 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48eee8 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48eee8 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x4, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x4, 8) | inferred |
| 8 | 0x48eeec | (ram, 0x9eac38, 8) = piece((ram, 0x9eac3c, 4), (ram, 0x9eac38, 4)) | (ram, 0x9eac38, 8) | (ram, 0x9eac3c, 4), (ram, 0x9eac38, 4) | inferred |
| 9 | 0x48eeec | (ram, 0x9eac38, 4) = *((const, 0x1b1, 4)) | (ram, 0x9eac38, 4) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 10 | 0x48eeec | (ram, 0x9eac3c, 4) = *((const, 0x1b1, 4)) | (ram, 0x9eac3c, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 11 | 0x48eef0 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x48eef0 | (ram, 0x9eac38, 8) = copy((ram, 0x9eac38, 8)) | (ram, 0x9eac38, 8) | (ram, 0x9eac38, 8) | inferred |
| 13 | 0x48eef0 | (ram, 0x9eac40, 4) = copy((ram, 0x9eac40, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48eed8\n0x48eef0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48eed8 | 0x48eef0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48eed8\n0x48eef3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48eed8 | 0x48eef3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGlobalCameraPos["SetGlobalCameraPos"]
    SetGlobalCameraPos_caller["SetGlobalCameraPos"]
    SetGlobalCameraPos_caller --> SetGlobalCameraPos
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetGlobalCameraPos` | `CGrassRenderer` | `0x32f170` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948968` | — | — | DATA | No | Yes |
| `0x32f17c` | CGrassRenderer::SetGlobalCameraPos | CGrassRenderer | COMPUTED_CALL | Yes | Yes |
| `0x870780` | — | — | INDIRECTION | No | Yes |
| `0x8af458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CGrassRenderer::SetGlobalCameraPos | CGrassRenderer | DATA | Yes | Yes |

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

