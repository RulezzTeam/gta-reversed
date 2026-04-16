# Function: `Draw3DSprite`

> **Qualified Name:** `CSprite::Draw3DSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e9df4` |
| **Signature** | `void Draw3DSprite(float x, float y, float z, float sizeX, float sizeY, float r, float g, float b, float a)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7e9df4` .. `0x7e9df7` |

## Function Metadata

**Comment:**

Sprite.cpp:105
DWARF DIE: 1299307
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e9df4
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void Draw3DSprite(float x, float y, float z, float sizeX, float sizeY, float r, float g, float b, float a)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* Sprite.cpp:105
   DWARF DIE: 1299307
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSprite::Draw3DSprite
               (float x,float y,float z,float sizeX,float sizeY,float r,float g,float b,float a)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e9df4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 4) | ? | — | — | — | — |
| z | (register, 0x5040, 4) | ? | — | — | — | — |
| y | (register, 0x5020, 4) | ? | — | — | — | — |
| sizeY | (register, 0x5080, 4) | ? | — | — | — | — |
| sizeX | (register, 0x5060, 4) | ? | — | — | — | — |
| g | (register, 0x50c0, 4) | ? | — | — | — | — |
| r | (register, 0x50a0, 4) | ? | — | — | — | — |
| a | (stack, 0x0, 4) | ? | — | — | — | — |
| b | (register, 0x50e0, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| z | float | 1 |
| y | float | 1 |
| sizeY | float | 1 |
| sizeX | float | 1 |
| g | float | 1 |
| r | float | 1 |
| a | float | 1 |
| b | float | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e9df4 | — |
| stmt_0 | StmtNode | return | 0x7e9df4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e9df4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | a | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9df4\n0x7e9df4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e9df4 | 0x7e9df4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9df4\n0x7e9df7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e9df4 | 0x7e9df7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | z | float |
| parameter | y | float |
| parameter | sizeY | float |
| parameter | sizeX | float |
| parameter | g | float |
| parameter | r | float |
| parameter | a | float |
| parameter | b | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886d70` | — | — | INDIRECTION | No | Yes |
| `0x90ca88` | — | — | DATA | No | Yes |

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

