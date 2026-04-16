# Function: `psPathGetSeparator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325480` |
| **Signature** | `RwChar psPathGetSeparator(void)` |
| **Return Type** | `typedef RwChar uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325480` .. `0x32548f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325480
 * Signature: RwChar psPathGetSeparator(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psPathGetSeparator @ 0x80a91c | (global)
 * TYPE: typedef RwChar uchar | typedef RwChar uchar
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwChar psPathGetSeparator(void)

{
  RwChar RVar1;
  
  RVar1 = psPathGetSeparator();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32548c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x80a91c, 8)` | Direct function call |
| 1 | `0x32548c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwChar uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325480 | — |
| stmt_0 | StmtNode | call | 0x32548c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x80a91c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32548c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32548c | (register, 0x4000, 1) = (ram, 0x80a91c, 8)() | (register, 0x4000, 1) | (ram, 0x80a91c, 8) | inferred |
| 1 | 0x32548c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325480\n0x32548c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325480 | 0x32548c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325480\n0x32548f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325480 | 0x32548f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a91c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    psPathGetSeparator["psPathGetSeparator"]
    RsSetModelTexturePath_caller["RsSetModelTexturePath"]
    RsSetModelTexturePath_caller --> psPathGetSeparator
    psPathGetSeparator_callee["psPathGetSeparator"]
    psPathGetSeparator -->|"call"| psPathGetSeparator_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsSetModelTexturePath` | `—` | `0x6d4be4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psPathGetSeparator` | `—` | `0x80a91c` | `0x32548c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d48f0` | RsPathGetSeparator | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x6d4c0c` | RsSetModelTexturePath | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | psPathGetSeparator | — | DATA | Yes | Yes |
