# Function: `_rwFileSystemOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327ac0` |
| **Signature** | `RwBool _rwFileSystemOpen(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327ac0` .. `0x327acf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327ac0
 * Signature: RwBool _rwFileSystemOpen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFileSystemOpen @ 0x37d508 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwBool _rwFileSystemOpen(void)

{
  RwBool RVar1;
  
  RVar1 = _rwFileSystemOpen();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327acc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37d508, 8)` | Direct function call |
| 1 | `0x327acc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327ac0 | — |
| stmt_0 | StmtNode | call | 0x327acc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37d508, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327acc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327acc | (register, 0x4000, 4) = (ram, 0x37d508, 8)() | (register, 0x4000, 4) | (ram, 0x37d508, 8) | inferred |
| 1 | 0x327acc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ac0\n0x327acc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327ac0 | 0x327acc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ac0\n0x327acf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327ac0 | 0x327acf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d508, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFileSystemOpen["_rwFileSystemOpen"]
    RwEngineInit_caller["RwEngineInit"]
    RwEngineInit_caller --> _rwFileSystemOpen
    _rwFileSystemOpen_callee["_rwFileSystemOpen"]
    _rwFileSystemOpen -->|"call"| _rwFileSystemOpen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineInit` | `—` | `0x36f19c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFileSystemOpen` | `—` | `0x37d508` | `0x327acc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36f230` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | _rwFileSystemOpen | — | DATA | Yes | Yes |
