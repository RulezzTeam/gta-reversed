# Function: `_rpSkinPipelinesCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ffd0` |
| **Signature** | `RwBool _rpSkinPipelinesCreate(RwUInt32 pipes)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ffd0` .. `0x31ffdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ffd0
 * Signature: RwBool _rpSkinPipelinesCreate(RwUInt32 pipes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinPipelinesCreate @ 0x35ca20 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwBool _rpSkinPipelinesCreate(RwUInt32 pipes)

{
  RwBool RVar1;
  
  RVar1 = _rpSkinPipelinesCreate(pipes);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ffdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x35ca20, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31ffdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31ffdc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| pipes | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipes | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| pipes | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ffd0 | — |
| stmt_0 | StmtNode | call | 0x31ffdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x35ca20, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31ffdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ffdc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ffdc | (register, 0x4000, 4) = (ram, 0x35ca20, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x35ca20, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31ffdc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31ffdc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ffd0\n0x31ffdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ffd0 | 0x31ffdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ffd0\n0x31ffdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ffd0 | 0x31ffdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipes | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35ca20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinPipelinesCreate["_rpSkinPipelinesCreate"]
    SkinOpen_caller["SkinOpen"]
    SkinOpen_caller --> _rpSkinPipelinesCreate
    _rpSkinPipelinesCreate_callee["_rpSkinPipelinesCreate"]
    _rpSkinPipelinesCreate -->|"call"| _rpSkinPipelinesCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SkinOpen` | `—` | `0x35d4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinPipelinesCreate` | `—` | `0x35ca20` | `0x31ffdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35d53c` | SkinOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | _rpSkinPipelinesCreate | — | DATA | Yes | Yes |
