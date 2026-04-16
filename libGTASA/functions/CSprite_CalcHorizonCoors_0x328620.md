# Function: `CalcHorizonCoors`

> **Qualified Name:** `CSprite::CalcHorizonCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328620` |
| **Signature** | `float CalcHorizonCoors(void)` |
| **Return Type** | `float` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328620` .. `0x32862f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328620
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: float CalcHorizonCoors(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcHorizonCoors @ 0x7e9f68 | CSprite
 * TYPE: float | float
 */

float CSprite::CalcHorizonCoors(void)

{
  float fVar1;
  
  fVar1 = CalcHorizonCoors();
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32862c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7e9f68, 8)` | Direct function call |
| 1 | `0x32862c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328620 | — |
| stmt_0 | StmtNode | call | 0x32862c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x7e9f68, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32862c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32862c | (register, 0x5000, 4) = (ram, 0x7e9f68, 8)() | (register, 0x5000, 4) | (ram, 0x7e9f68, 8) | inferred |
| 1 | 0x32862c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328620\n0x32862c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328620 | 0x32862c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328620\n0x32862f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328620 | 0x32862f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e9f68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalcHorizonCoors["CalcHorizonCoors"]
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> CalcHorizonCoors
    CalcHorizonCoors_callee["CalcHorizonCoors"]
    CalcHorizonCoors -->|"call"| CalcHorizonCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NewTileRendererCB` | `—` | `0x5d8158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcHorizonCoors` | `CSprite` | `0x7e9f68` | `0x32862c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d81c8` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CSprite::CalcHorizonCoors | CSprite | DATA | Yes | Yes |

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

