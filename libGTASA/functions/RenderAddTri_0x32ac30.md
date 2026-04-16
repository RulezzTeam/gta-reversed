# Function: `RenderAddTri`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ac30` |
| **Signature** | `void RenderAddTri(float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float u1, float v1, float u2, float v2, float u3, float v3, Int32 r1, Int32 g1, Int32 b1, Int32 a1, Int32 r2, Int32 g2, Int32 b2, Int32 a2, Int32 r3, Int32 g3, Int32 b3, Int32 a3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ac30` .. `0x32ac3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ac30
 * Signature: void RenderAddTri(float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float u1, float v1, float u2, float v2, float u3, float v3, Int32 r1, Int32 g1, Int32 b1, Int32 a1, Int32 r2, Int32 g2, Int32 b2, Int32 a2, Int32 r3, Int32 g3, Int32 b3, Int32 a3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderAddTri @ 0x536cd8 | (global)
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void RenderAddTri(float x1,float y1,float z1,float x2,float y2,float z2,float x3,float y3,float z3,
                 float u1,float v1,float u2,float v2,float u3,float v3,Int32 r1,Int32 g1,Int32 b1,
                 Int32 a1,Int32 r2,Int32 g2,Int32 b2,Int32 a2,Int32 r3,Int32 g3,Int32 b3,Int32 a3)

{
  RenderAddTri(x1,y1,z1,x2,y2,z2,x3,y3,z3,u1,v1,u2,v2,u3,v3,r1,g1,b1,a1,r2,g2,b2,a2,r3,g3,b3,a3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ac3c` | **CALL** | `` | `(ram, 0x536cd8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x32ac3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| x1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| x2 | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| z1 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| z2 | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| y2 | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| y3 | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| x3 | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| u1 | (stack, 0x8, 4) | ? | — | 11 | 11 | 0 |
| z3 | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |
| u2 | (stack, 0x18, 4) | ? | — | 11 | 11 | 0 |
| v1 | (stack, 0x10, 4) | ? | — | 11 | 11 | 0 |
| u3 | (stack, 0x28, 4) | ? | — | 11 | 11 | 0 |
| v2 | (stack, 0x20, 4) | ? | — | 11 | 11 | 0 |
| r1 | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| v3 | (stack, 0x30, 4) | ? | — | 11 | 11 | 0 |
| b1 | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| g1 | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| r2 | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| a1 | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| b2 | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| g2 | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| r3 | (stack, 0x38, 4) | ? | — | 11 | 11 | 0 |
| a2 | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| b3 | (stack, 0x48, 4) | ? | — | 11 | 11 | 0 |
| g3 | (stack, 0x40, 4) | ? | — | 11 | 11 | 0 |
| a3 | (stack, 0x50, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y1 | float | 1 |
| x1 | float | 1 |
| x2 | float | 1 |
| z1 | float | 1 |
| z2 | float | 1 |
| y2 | float | 1 |
| y3 | float | 1 |
| x3 | float | 1 |
| u1 | float | 1 |
| z3 | float | 1 |
| u2 | float | 1 |
| v1 | float | 1 |
| u3 | float | 1 |
| v2 | float | 1 |
| r1 | typedef Int32 sdword | 1 |
| v3 | float | 1 |
| b1 | typedef Int32 sdword | 1 |
| g1 | typedef Int32 sdword | 1 |
| r2 | typedef Int32 sdword | 1 |
| a1 | typedef Int32 sdword | 1 |
| b2 | typedef Int32 sdword | 1 |
| g2 | typedef Int32 sdword | 1 |
| r3 | typedef Int32 sdword | 1 |
| a2 | typedef Int32 sdword | 1 |
| b3 | typedef Int32 sdword | 1 |
| g3 | typedef Int32 sdword | 1 |
| a3 | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 27

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ac30 | — |
| stmt_0 | StmtNode | call | 0x32ac3c | 0 |
| expr_1 | ExprNode | None (ram, 0x536cd8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ac3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ac3c | (ram, 0x536cd8, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4), (stack, 0x0, 4), (stack, 0x8, 4), (stack, 0x10, 4), (stack, 0x18, 4), (stack, 0x20, 4), (stack, 0x28, 4), (stack, 0x30, 4), (register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x38, 4), (stack, 0x40, 4), (stack, 0x48, 4), (stack, 0x50, 4)) |  | (ram, 0x536cd8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x32ac3c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | z3 | float | parameter | 0 | 0 | 0 |
| 8 | u1 | float | parameter | 0 | 0 | 0 |
| 16 | v1 | float | parameter | 0 | 0 | 0 |
| 24 | u2 | float | parameter | 0 | 0 | 0 |
| 32 | v2 | float | parameter | 0 | 0 | 0 |
| 40 | u3 | float | parameter | 0 | 0 | 0 |
| 48 | v3 | float | parameter | 0 | 0 | 0 |
| 56 | r3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 64 | g3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 72 | b3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 80 | a3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac30\n0x32ac3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ac30 | 0x32ac3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac30\n0x32ac3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ac30 | 0x32ac3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y1 | float |
| parameter | x1 | float |
| parameter | x2 | float |
| parameter | z1 | float |
| parameter | z2 | float |
| parameter | y2 | float |
| parameter | y3 | float |
| parameter | x3 | float |
| parameter | u1 | float |
| parameter | z3 | float |
| parameter | u2 | float |
| parameter | v1 | float |
| parameter | u3 | float |
| parameter | v2 | float |
| parameter | r1 | typedef Int32 sdword |
| parameter | v3 | float |
| parameter | b1 | typedef Int32 sdword |
| parameter | g1 | typedef Int32 sdword |
| parameter | r2 | typedef Int32 sdword |
| parameter | a1 | typedef Int32 sdword |
| parameter | b2 | typedef Int32 sdword |
| parameter | g2 | typedef Int32 sdword |
| parameter | r3 | typedef Int32 sdword |
| parameter | a2 | typedef Int32 sdword |
| parameter | b3 | typedef Int32 sdword |
| parameter | g3 | typedef Int32 sdword |
| parameter | a3 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x536cd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderAddTri["RenderAddTri"]
    Render_caller["Render"]
    Render_caller --> RenderAddTri
    RenderAddTri_callee["RenderAddTri"]
    RenderAddTri -->|"call"| RenderAddTri_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `BreakObject_c` | `0x63adc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderAddTri` | `—` | `0x536cd8` | `0x32ac3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63af70` | BreakObject_c::Render | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RenderAddTri | — | DATA | Yes | Yes |
