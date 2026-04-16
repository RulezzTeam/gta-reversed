# Function: `RsPathnameDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3219c0` |
| **Signature** | `void RsPathnameDestroy(RwChar * buffer)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3219c0` .. `0x3219cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3219c0
 * Signature: void RsPathnameDestroy(RwChar * buffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsPathnameDestroy @ 0x6d4bdc | (global)
 * TYPE: RwChar * | RwChar
 */

void RsPathnameDestroy(RwChar *buffer)

{
  RsPathnameDestroy(buffer);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3219cc` | **CALL** | `` | `(ram, 0x6d4bdc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3219cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | RwChar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3219c0 | — |
| stmt_0 | StmtNode | call | 0x3219cc | 0 |
| expr_1 | ExprNode | None (ram, 0x6d4bdc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3219cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3219cc | (ram, 0x6d4bdc, 8)((register, 0x4000, 8)) |  | (ram, 0x6d4bdc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3219cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3219c0\n0x3219cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3219c0 | 0x3219cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3219c0\n0x3219cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3219c0 | 0x3219cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d4bdc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RsPathnameDestroy["RsPathnameDestroy"]
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> RsPathnameDestroy
    RsPathnameDestroy_callee["RsPathnameDestroy"]
    RsPathnameDestroy -->|"call"| RsPathnameDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsPathnameDestroy` | `—` | `0x6d4bdc` | `0x3219cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ecda0` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RsPathnameDestroy | — | DATA | Yes | Yes |
