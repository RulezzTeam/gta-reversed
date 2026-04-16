# Function: `psPathnameCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31aa20` |
| **Signature** | `RwChar * psPathnameCreate(RwChar * srcBuffer)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31aa20` .. `0x31aa2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31aa20
 * Signature: RwChar * psPathnameCreate(RwChar * srcBuffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psPathnameCreate @ 0x80a868 | (global)
 * TYPE: RwChar * | RwChar
 */

RwChar * psPathnameCreate(RwChar *srcBuffer)

{
  RwChar *pRVar1;
  
  pRVar1 = psPathnameCreate(srcBuffer);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31aa2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x80a868, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31aa2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| srcBuffer | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| srcBuffer | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwChar * | (register, 0x4000, 8) |
| srcBuffer | RwChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31aa20 | — |
| stmt_0 | StmtNode | call | 0x31aa2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x80a868, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31aa2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31aa2c | (register, 0x4000, 8) = (ram, 0x80a868, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x80a868, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31aa2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aa20\n0x31aa2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31aa20 | 0x31aa2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aa20\n0x31aa2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31aa20 | 0x31aa2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | srcBuffer | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a868, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    psPathnameCreate["psPathnameCreate"]
    RsLoadPresetViews_caller["RsLoadPresetViews"]
    RsLoadPresetViews_caller --> psPathnameCreate
    RsSavePresetView_caller["RsSavePresetView"]
    RsSavePresetView_caller --> psPathnameCreate
    psPathnameCreate_callee["psPathnameCreate"]
    psPathnameCreate -->|"call"| psPathnameCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsLoadPresetViews` | `—` | `0x6d4f5c` |
| `RsSavePresetView` | `—` | `0x6d52c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psPathnameCreate` | `—` | `0x80a868` | `0x31aa2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4be0` | RsPathnameCreate | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x6d4fe0` | RsLoadPresetViews | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5310` | RsSavePresetView | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | psPathnameCreate | — | DATA | Yes | Yes |
