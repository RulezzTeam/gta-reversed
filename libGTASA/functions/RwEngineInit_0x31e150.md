# Function: `RwEngineInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e150` |
| **Signature** | `RwBool RwEngineInit(RwMemoryFunctions * memFuncs, RwUInt32 openFlags, RwUInt32 resArenaSize)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e150` .. `0x31e15f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e150
 * Signature: RwBool RwEngineInit(RwMemoryFunctions * memFuncs, RwUInt32 openFlags, RwUInt32 resArenaSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineInit @ 0x36f19c | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwMemoryFunctions * | RwMemoryFunctions
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwBool RwEngineInit(RwMemoryFunctions *memFuncs,RwUInt32 openFlags,RwUInt32 resArenaSize)

{
  RwBool RVar1;
  
  RVar1 = RwEngineInit(memFuncs,openFlags,resArenaSize);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e15c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x36f19c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31e15c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31e15c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| memFuncs | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| openFlags | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| resArenaSize | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| memFuncs | RwMemoryFunctions * | 1 |
| openFlags | typedef RwUInt32 dword | 1 |
| resArenaSize | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e150 | — |
| stmt_0 | StmtNode | call | 0x31e15c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x36f19c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31e15c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e15c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e15c | (register, 0x4000, 4) = (ram, 0x36f19c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x36f19c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31e15c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31e15c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e150\n0x31e15c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e150 | 0x31e15c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e150\n0x31e15f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e150 | 0x31e15f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | memFuncs | RwMemoryFunctions * |
| parameter | openFlags | typedef RwUInt32 dword |
| parameter | resArenaSize | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36f19c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineInit["RwEngineInit"]
    RsRwInitialize_caller["RsRwInitialize"]
    RsRwInitialize_caller --> RwEngineInit
    RwEngineInit_callee["RwEngineInit"]
    RwEngineInit -->|"call"| RwEngineInit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsRwInitialize` | `—` | `0x6d4acc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineInit` | `—` | `0x36f19c` | `0x31e15c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4ae8` | RsRwInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RwEngineInit | — | DATA | Yes | Yes |
