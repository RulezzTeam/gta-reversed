# Function: `RsPathnameCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f910` |
| **Signature** | `RwChar * RsPathnameCreate(RwChar * srcBuffer)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f910` .. `0x32f91f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f910
 * Signature: RwChar * RsPathnameCreate(RwChar * srcBuffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsPathnameCreate @ 0x6d4be0 | (global)
 * TYPE: RwChar * | RwChar
 */

RwChar * RsPathnameCreate(RwChar *srcBuffer)

{
  RwChar *pRVar1;
  
  pRVar1 = RsPathnameCreate(srcBuffer);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f91c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6d4be0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f91c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| srcBuffer | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| srcBuffer | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| srcBuffer | RwChar * | (register, 0x4000, 8) |
| pRVar1 | RwChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f910 | — |
| stmt_0 | StmtNode | call | 0x32f91c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6d4be0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f91c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f91c | (register, 0x4000, 8) = (ram, 0x6d4be0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6d4be0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f91c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f910\n0x32f91c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f910 | 0x32f91c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f910\n0x32f91f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f910 | 0x32f91f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | srcBuffer | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d4be0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsPathnameCreate["RsPathnameCreate"]
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> RsPathnameCreate
    RsPathnameCreate_callee["RsPathnameCreate"]
    RsPathnameCreate -->|"call"| RsPathnameCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsPathnameCreate` | `—` | `0x6d4be0` | `0x32f91c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ecd8c` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RsPathnameCreate | — | DATA | Yes | Yes |
