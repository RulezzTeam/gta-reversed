# Function: `RwRasterPopContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320a90` |
| **Signature** | `RwRaster * RwRasterPopContext(void)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320a90` .. `0x320a9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320a90
 * Signature: RwRaster * RwRasterPopContext(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterPopContext @ 0x372c8c | (global)
 * TYPE: RwRaster * | RwRaster
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwRaster * RwRasterPopContext(void)

{
  RwRaster *pRVar1;
  
  pRVar1 = RwRasterPopContext();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320a9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x372c8c, 8)` | Direct function call |
| 1 | `0x320a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320a90 | — |
| stmt_0 | StmtNode | call | 0x320a9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x372c8c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320a9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320a9c | (register, 0x4000, 8) = (ram, 0x372c8c, 8)() | (register, 0x4000, 8) | (ram, 0x372c8c, 8) | inferred |
| 1 | 0x320a9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320a90\n0x320a9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320a90 | 0x320a9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320a90\n0x320a9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320a90 | 0x320a9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x372c8c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterPopContext["RwRasterPopContext"]
    Render_caller["Render"]
    Render_caller --> RwRasterPopContext
    CCTV_caller["CCTV"]
    CCTV_caller --> RwRasterPopContext
    HeatHazeFX_caller["HeatHazeFX"]
    HeatHazeFX_caller --> RwRasterPopContext
    RwRasterPopContext_callee["RwRasterPopContext"]
    RwRasterPopContext -->|"call"| RwRasterPopContext_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `CCTV` | `CPostEffects` | `0x7da0b4` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterPopContext` | `—` | `0x372c8c` | `0x320a9c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d7350` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d94f0` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da118` | CPostEffects::CCTV | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RwRasterPopContext | — | DATA | Yes | Yes |
