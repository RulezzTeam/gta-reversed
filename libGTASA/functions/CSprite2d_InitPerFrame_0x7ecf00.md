# Function: `InitPerFrame`

> **Qualified Name:** `CSprite2d::InitPerFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ecf00` |
| **Signature** | `void InitPerFrame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7ecf00` .. `0x7ecf5b` |

## Function Metadata

**Comment:**

sprite2d.cpp:207
DWARF DIE: 129fbd0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ecf00
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void InitPerFrame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 */

/* sprite2d.cpp:207
   DWARF DIE: 129fbd0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite2d::InitPerFrame(void)

{
  nextBufferVertex = 0;
  nextBufferIndex = 0;
  RecipNearClip = 1.0 / (Scene.camera)->nearPlane;
  NearScreenZ = RwIm2DGetNearScreenZ();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ecf28` | **COPY** | `(ram, 0xe2086c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7ecf30` | **COPY** | `(ram, 0xe20870, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7ecf34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7ecf34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ecf3c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 5 | `0x7ecf44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 6 | `0x7ecf44` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7ecf44` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(register, 0x5000, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7ecf44` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7ecf44` | **INDIRECT** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7ecf44` | **INDIRECT** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7ecf50` | **COPY** | `(ram, 0xe20868, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 12 | `0x7ecf58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x7ecf58` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 14 | `0x7ecf58` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 15 | `0x7ecf58` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 16 | `0x7ecf58` | **COPY** | `(ram, 0xe2086c, 4)` | `(ram, 0xe2086c, 4)` | Direct copy/assignment of a value |
| 17 | `0x7ecf58` | **COPY** | `(ram, 0xe20870, 4)` | `(ram, 0xe20870, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ecf00 | — |
| stmt_0 | StmtNode | assignment | 0x7ecf28 | 0 |
| expr_1 | ExprNode | (ram, 0xe2086c, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ecf30 | 1 |
| expr_3 | ExprNode | (ram, 0xe20870, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7ecf34 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ecf34 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ecf3c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | call | 0x7ecf44 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ecf44 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ecf44 | 7 |
| expr_15 | ExprNode | (ram, 0xe20864, 4) (register, 0x5000, 4), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ecf44 | 8 |
| expr_17 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ecf44 | 9 |
| expr_19 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ecf44 | 10 |
| expr_21 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ecf50 | 11 |
| expr_23 | ExprNode | (ram, 0xe20868, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | return | 0x7ecf58 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ecf58 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ecf58 | 14 |
| expr_29 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ecf58 | 15 |
| expr_31 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ecf58 | 16 |
| expr_33 | ExprNode | (ram, 0xe2086c, 4) (ram, 0xe2086c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ecf58 | 17 |
| expr_35 | ExprNode | (ram, 0xe20870, 4) (ram, 0xe20870, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ecf28 | (ram, 0xe2086c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2086c, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7ecf30 | (ram, 0xe20870, 4) = copy((const, 0x0, 4)) | (ram, 0xe20870, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7ecf34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7ecf34 | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 4 | 0x7ecf3c | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x7ecf44 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 6 | 0x7ecf44 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2e, 4) | inferred |
| 7 | 0x7ecf44 | (ram, 0xe20864, 4) = indirect((register, 0x5000, 4), (const, 0x2e, 4)) | (ram, 0xe20864, 4) | (register, 0x5000, 4), (const, 0x2e, 4) | inferred |
| 8 | 0x7ecf44 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x2e, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x2e, 4) | inferred |
| 9 | 0x7ecf44 | (ram, 0xe2086c, 4) = indirect((ram, 0xe2086c, 4), (const, 0x2e, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4), (const, 0x2e, 4) | inferred |
| 10 | 0x7ecf44 | (ram, 0xe20870, 4) = indirect((ram, 0xe20870, 4), (const, 0x2e, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4), (const, 0x2e, 4) | inferred |
| 11 | 0x7ecf50 | (ram, 0xe20868, 4) = copy((register, 0x5000, 4)) | (ram, 0xe20868, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x7ecf58 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x7ecf58 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 14 | 0x7ecf58 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 15 | 0x7ecf58 | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |
| 16 | 0x7ecf58 | (ram, 0xe2086c, 4) = copy((ram, 0xe2086c, 4)) | (ram, 0xe2086c, 4) | (ram, 0xe2086c, 4) | inferred |
| 17 | 0x7ecf58 | (ram, 0xe20870, 4) = copy((ram, 0xe20870, 4)) | (ram, 0xe20870, 4) | (ram, 0xe20870, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecf00\n0x7ecf58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ecf00 | 0x7ecf58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecf00\n0x7ecf5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ecf00 | 0x7ecf5b | 23 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitPerFrame["InitPerFrame"]
    InitPerFrame_caller["InitPerFrame"]
    InitPerFrame_caller --> InitPerFrame
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    InitPerFrame -->|"call"| RwIm2DGetNearScreenZ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitPerFrame` | `CSprite2d` | `0x324930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7ecf44` | No | Yes | RwIm2DGetNearScreenZ |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943548` | — | — | DATA | No | Yes |
| `0x32493c` | CSprite2d::InitPerFrame | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886e58` | — | — | INDIRECTION | No | Yes |
| `0x90cf00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CSprite2d::InitPerFrame | CSprite2d | WRITE | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

