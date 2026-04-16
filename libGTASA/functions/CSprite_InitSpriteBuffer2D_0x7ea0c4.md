# Function: `InitSpriteBuffer2D`

> **Qualified Name:** `CSprite::InitSpriteBuffer2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ea0c4` |
| **Signature** | `void InitSpriteBuffer2D(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7ea0c4` .. `0x7ea117` |

## Function Metadata

**Comment:**

Sprite.cpp:322
DWARF DIE: 1299580
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ea0c4
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void InitSpriteBuffer2D(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RwIm2DGetFarScreenZ @ 0x31cdb0 | (global)
 */

/* Sprite.cpp:322
   DWARF DIE: 1299580
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite::InitSpriteBuffer2D(void)

{
  m_fRecipNearClipPlane = 1.0 / (Scene.camera)->nearPlane;
                    /* Begin: inline void InitSpriteBuffer(void) */
  m_f2DNearScreenZ = RwIm2DGetNearScreenZ();
  m_f2DFarScreenZ = RwIm2DGetFarScreenZ();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ea0dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7ea0dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ea0e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 3 | `0x7ea0f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 4 | `0x7ea0f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7ea0f0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7ea0f0` | **INDIRECT** | `(ram, 0xe20704, 4)` | `(ram, 0xe20704, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7ea0f0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(register, 0x5000, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7ea100` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31cdb0, 8)` | Direct function call |
| 9 | `0x7ea100` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7ea100` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(register, 0x5000, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7ea100` | **INDIRECT** | `(ram, 0xe20704, 4)` | `(ram, 0xe20704, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7ea100` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7ea10c` | **COPY** | `(ram, 0xe20704, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 14 | `0x7ea114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x7ea114` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 16 | `0x7ea114` | **COPY** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4)` | Direct copy/assignment of a value |
| 17 | `0x7ea114` | **COPY** | `(ram, 0xe20704, 4)` | `(ram, 0xe20704, 4)` | Direct copy/assignment of a value |
| 18 | `0x7ea114` | **COPY** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ea0c4 | — |
| stmt_0 | StmtNode | load | 0x7ea0dc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ea0dc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ea0e8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | call | 0x7ea0f0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ea0f0 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ea0f0 | 5 |
| expr_11 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ea0f0 | 6 |
| expr_13 | ExprNode | (ram, 0xe20704, 4) (ram, 0xe20704, 4), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ea0f0 | 7 |
| expr_15 | ExprNode | (ram, 0xe20708, 4) (register, 0x5000, 4), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7ea100 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x31cdb0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ea100 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ea100 | 10 |
| expr_21 | ExprNode | (ram, 0xe20700, 4) (register, 0x5000, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ea100 | 11 |
| expr_23 | ExprNode | (ram, 0xe20704, 4) (ram, 0xe20704, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ea100 | 12 |
| expr_25 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ea10c | 13 |
| expr_27 | ExprNode | (ram, 0xe20704, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | return | 0x7ea114 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ea114 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ea114 | 16 |
| expr_33 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ea114 | 17 |
| expr_35 | ExprNode | (ram, 0xe20704, 4) (ram, 0xe20704, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ea114 | 18 |
| expr_37 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ea0dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7ea0dc | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 2 | 0x7ea0e8 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x7ea0f0 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 4 | 0x7ea0f0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x22, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x22, 4) | inferred |
| 5 | 0x7ea0f0 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x22, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x22, 4) | inferred |
| 6 | 0x7ea0f0 | (ram, 0xe20704, 4) = indirect((ram, 0xe20704, 4), (const, 0x22, 4)) | (ram, 0xe20704, 4) | (ram, 0xe20704, 4), (const, 0x22, 4) | inferred |
| 7 | 0x7ea0f0 | (ram, 0xe20708, 4) = indirect((register, 0x5000, 4), (const, 0x22, 4)) | (ram, 0xe20708, 4) | (register, 0x5000, 4), (const, 0x22, 4) | inferred |
| 8 | 0x7ea100 | (register, 0x5000, 4) = (ram, 0x31cdb0, 8)() | (register, 0x5000, 4) | (ram, 0x31cdb0, 8) | inferred |
| 9 | 0x7ea100 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x29, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x29, 4) | inferred |
| 10 | 0x7ea100 | (ram, 0xe20700, 4) = indirect((register, 0x5000, 4), (const, 0x29, 4)) | (ram, 0xe20700, 4) | (register, 0x5000, 4), (const, 0x29, 4) | inferred |
| 11 | 0x7ea100 | (ram, 0xe20704, 4) = indirect((ram, 0xe20704, 4), (const, 0x29, 4)) | (ram, 0xe20704, 4) | (ram, 0xe20704, 4), (const, 0x29, 4) | inferred |
| 12 | 0x7ea100 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x29, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x29, 4) | inferred |
| 13 | 0x7ea10c | (ram, 0xe20704, 4) = copy((register, 0x5000, 4)) | (ram, 0xe20704, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x7ea114 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x7ea114 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 16 | 0x7ea114 | (ram, 0xe20700, 4) = copy((ram, 0xe20700, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4) | inferred |
| 17 | 0x7ea114 | (ram, 0xe20704, 4) = copy((ram, 0xe20704, 4)) | (ram, 0xe20704, 4) | (ram, 0xe20704, 4) | inferred |
| 18 | 0x7ea114 | (ram, 0xe20708, 4) = copy((ram, 0xe20708, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ea0c4\n0x7ea114"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ea0c4 | 0x7ea114 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ea0c4\n0x7ea117"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ea0c4 | 0x7ea117 | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x31cdb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitSpriteBuffer2D["InitSpriteBuffer2D"]
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    InitSpriteBuffer2D -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetFarScreenZ_callee["RwIm2DGetFarScreenZ"]
    InitSpriteBuffer2D -->|"call"| RwIm2DGetFarScreenZ_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7ea0f0` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetFarScreenZ` | `—` | `0x31cdb0` | `0x7ea100` | No | Yes | RwIm2DGetFarScreenZ |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886d98` | — | — | INDIRECTION | No | Yes |
| `0x90cb30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CSprite::InitSpriteBuffer2D | CSprite | WRITE | Yes | Yes |

## Class Context: `CSprite`

```mermaid
classDiagram
    class CSprite {
        undefined ?
        RenderOneXLUSprite_Triangle()
        FlushSpriteBuffer()
        RenderOneXLUSprite()
        RenderBufferedOneXLUSprite_Rotate_Dimension()
        InitSpriteBuffer()
    }
    note "No inheritance relations found"
```

