# Function: `RwImageSetPath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3240b0` |
| **Signature** | `RwChar * RwImageSetPath(RwChar * path)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3240b0` .. `0x3240bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3240b0
 * Signature: RwChar * RwImageSetPath(RwChar * path)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageSetPath @ 0x3714e0 | (global)
 * TYPE: RwChar * | RwChar
 */

RwChar * RwImageSetPath(RwChar *path)

{
  RwChar *pRVar1;
  
  pRVar1 = RwImageSetPath(path);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3240bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3714e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3240bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| path | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| path | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwChar * | (register, 0x4000, 8) |
| path | RwChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3240b0 | — |
| stmt_0 | StmtNode | call | 0x3240bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3714e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3240bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3240bc | (register, 0x4000, 8) = (ram, 0x3714e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3714e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3240bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3240b0\n0x3240bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3240b0 | 0x3240bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3240b0\n0x3240bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3240b0 | 0x3240bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | path | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3714e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageSetPath["RwImageSetPath"]
    RsSetModelTexturePath_caller["RsSetModelTexturePath"]
    RsSetModelTexturePath_caller --> RwImageSetPath
    RwImageSetPath_callee["RwImageSetPath"]
    RwImageSetPath -->|"call"| RwImageSetPath_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsSetModelTexturePath` | `—` | `0x6d4be4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageSetPath` | `—` | `0x3714e0` | `0x3240bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4d4c` | RsSetModelTexturePath | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RwImageSetPath | — | DATA | Yes | Yes |
