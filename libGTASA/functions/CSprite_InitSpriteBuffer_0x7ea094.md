# Function: `InitSpriteBuffer`

> **Qualified Name:** `CSprite::InitSpriteBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ea094` |
| **Signature** | `void InitSpriteBuffer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7ea094` .. `0x7ea0c3` |

## Function Metadata

**Comment:**

Sprite.cpp:310
DWARF DIE: 1299564
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ea094
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void InitSpriteBuffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RwIm2DGetFarScreenZ @ 0x31cdb0 | (global)
 */

/* Sprite.cpp:310
   DWARF DIE: 1299564
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite::InitSpriteBuffer(void)

{
  m_f2DNearScreenZ = RwIm2DGetNearScreenZ();
  m_f2DFarScreenZ = RwIm2DGetFarScreenZ();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ea09c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 1 | `0x7ea09c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7ea09c` | **INDIRECT** | `(ram, 0xe20704, 4)` | `(ram, 0xe20704, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7ea0ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31cdb0, 8)` | Direct function call |
| 4 | `0x7ea0ac` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(register, 0x5000, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7ea0ac` | **INDIRECT** | `(ram, 0xe20704, 4)` | `(ram, 0xe20704, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7ea0b8` | **COPY** | `(ram, 0xe20704, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 7 | `0x7ea0c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x7ea0c0` | **COPY** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4)` | Direct copy/assignment of a value |
| 9 | `0x7ea0c0` | **COPY** | `(ram, 0xe20704, 4)` | `(ram, 0xe20704, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ea094 | — |
| stmt_0 | StmtNode | call | 0x7ea09c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ea09c | 1 |
| expr_3 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ea09c | 2 |
| expr_5 | ExprNode | (ram, 0xe20704, 4) (ram, 0xe20704, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | call | 0x7ea0ac | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x31cdb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ea0ac | 4 |
| expr_9 | ExprNode | (ram, 0xe20700, 4) (register, 0x5000, 4), (const, 0xf, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ea0ac | 5 |
| expr_11 | ExprNode | (ram, 0xe20704, 4) (ram, 0xe20704, 4), (const, 0xf, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ea0b8 | 6 |
| expr_13 | ExprNode | (ram, 0xe20704, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | return | 0x7ea0c0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ea0c0 | 8 |
| expr_17 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ea0c0 | 9 |
| expr_19 | ExprNode | (ram, 0xe20704, 4) (ram, 0xe20704, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ea09c | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 1 | 0x7ea09c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x8, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x8, 4) | inferred |
| 2 | 0x7ea09c | (ram, 0xe20704, 4) = indirect((ram, 0xe20704, 4), (const, 0x8, 4)) | (ram, 0xe20704, 4) | (ram, 0xe20704, 4), (const, 0x8, 4) | inferred |
| 3 | 0x7ea0ac | (register, 0x5000, 4) = (ram, 0x31cdb0, 8)() | (register, 0x5000, 4) | (ram, 0x31cdb0, 8) | inferred |
| 4 | 0x7ea0ac | (ram, 0xe20700, 4) = indirect((register, 0x5000, 4), (const, 0xf, 4)) | (ram, 0xe20700, 4) | (register, 0x5000, 4), (const, 0xf, 4) | inferred |
| 5 | 0x7ea0ac | (ram, 0xe20704, 4) = indirect((ram, 0xe20704, 4), (const, 0xf, 4)) | (ram, 0xe20704, 4) | (ram, 0xe20704, 4), (const, 0xf, 4) | inferred |
| 6 | 0x7ea0b8 | (ram, 0xe20704, 4) = copy((register, 0x5000, 4)) | (ram, 0xe20704, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x7ea0c0 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x7ea0c0 | (ram, 0xe20700, 4) = copy((ram, 0xe20700, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4) | inferred |
| 9 | 0x7ea0c0 | (ram, 0xe20704, 4) = copy((ram, 0xe20704, 4)) | (ram, 0xe20704, 4) | (ram, 0xe20704, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ea094\n0x7ea0c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ea094 | 0x7ea0c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ea094\n0x7ea0c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ea094 | 0x7ea0c3 | 12 |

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
    InitSpriteBuffer["InitSpriteBuffer"]
    InitSpriteBuffer_caller["InitSpriteBuffer"]
    InitSpriteBuffer_caller --> InitSpriteBuffer
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    InitSpriteBuffer -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetFarScreenZ_callee["RwIm2DGetFarScreenZ"]
    InitSpriteBuffer -->|"call"| RwIm2DGetFarScreenZ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitSpriteBuffer` | `CSprite` | `0x326f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7ea09c` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetFarScreenZ` | `—` | `0x31cdb0` | `0x7ea0ac` | No | Yes | RwIm2DGetFarScreenZ |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944870` | — | — | DATA | No | Yes |
| `0x326f8c` | CSprite::InitSpriteBuffer | CSprite | COMPUTED_CALL | Yes | Yes |
| `0x886d90` | — | — | INDIRECTION | No | Yes |
| `0x90cb10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CSprite::InitSpriteBuffer | CSprite | WRITE | Yes | Yes |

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

