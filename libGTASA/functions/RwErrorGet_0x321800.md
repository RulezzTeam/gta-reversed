# Function: `RwErrorGet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321800` |
| **Signature** | `RwError * RwErrorGet(RwError * code)` |
| **Return Type** | `RwError *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321800` .. `0x32180f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321800
 * Signature: RwError * RwErrorGet(RwError * code)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwErrorGet @ 0x37d2d0 | (global)
 * TYPE: RwError * | RwError
 */

RwError * RwErrorGet(RwError *code)

{
  RwError *pRVar1;
  
  pRVar1 = RwErrorGet(code);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32180c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37d2d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32180c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| code | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| code | RwError * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| code | RwError * | (register, 0x4000, 8) |
| pRVar1 | RwError * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321800 | — |
| stmt_0 | StmtNode | call | 0x32180c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37d2d0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32180c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32180c | (register, 0x4000, 8) = (ram, 0x37d2d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37d2d0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32180c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321800\n0x32180c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321800 | 0x32180c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321800\n0x32180f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321800 | 0x32180f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | code | RwError * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d2d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwErrorGet["RwErrorGet"]
    _rpMatFXStreamReadTexture_caller["_rpMatFXStreamReadTexture"]
    _rpMatFXStreamReadTexture_caller --> RwErrorGet
    RwErrorGet_callee["RwErrorGet"]
    RwErrorGet -->|"call"| RwErrorGet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXStreamReadTexture` | `—` | `0x359800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwErrorGet` | `—` | `0x37d2d0` | `0x32180c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35984c` | _rpMatFXStreamReadTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359864` | _rpMatFXStreamReadTexture | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RwErrorGet | — | DATA | Yes | Yes |
