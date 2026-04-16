# Function: `Set360UVAnimHack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31db40` |
| **Signature** | `void Set360UVAnimHack(bool val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31db40` .. `0x31db4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31db40
 * Signature: void Set360UVAnimHack(bool val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set360UVAnimHack @ 0x387d24 | (global)
 * TYPE: bool | bool
 */

void Set360UVAnimHack(bool val)

{
  Set360UVAnimHack(val);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31db4c` | **CALL** | `` | `(ram, 0x387d24, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31db4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| val | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| val | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31db40 | — |
| stmt_0 | StmtNode | call | 0x31db4c | 0 |
| expr_1 | ExprNode | None (ram, 0x387d24, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31db4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31db4c | (ram, 0x387d24, 8)((register, 0x4000, 1)) |  | (ram, 0x387d24, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31db4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db40\n0x31db4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31db40 | 0x31db4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db40\n0x31db4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31db40 | 0x31db4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | val | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x387d24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set360UVAnimHack["Set360UVAnimHack"]
    UVAnimRead_caller["UVAnimRead"]
    UVAnimRead_caller --> Set360UVAnimHack
    RpMaterialSetUVAnim_caller["RpMaterialSetUVAnim"]
    RpMaterialSetUVAnim_caller --> Set360UVAnimHack
    Set360UVAnimHack_callee["Set360UVAnimHack"]
    Set360UVAnimHack -->|"call"| Set360UVAnimHack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UVAnimRead` | `—` | `0x35ecbc` |
| `RpMaterialSetUVAnim` | `—` | `0x35f580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set360UVAnimHack` | `—` | `0x387d24` | `0x31db4c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35ed98` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35edc8` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ee0c` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f5d8` | RpMaterialSetUVAnim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f5ec` | RpMaterialSetUVAnim | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | Set360UVAnimHack | — | DATA | Yes | Yes |
