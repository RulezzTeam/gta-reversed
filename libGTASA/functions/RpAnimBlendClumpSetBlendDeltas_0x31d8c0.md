# Function: `RpAnimBlendClumpSetBlendDeltas`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d8c0` |
| **Signature** | `void RpAnimBlendClumpSetBlendDeltas(RpClump * pClump, uint32 flag, float delta)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d8c0` .. `0x31d8cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d8c0
 * Signature: void RpAnimBlendClumpSetBlendDeltas(RpClump * pClump, uint32 flag, float delta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpSetBlendDeltas @ 0x56aa14 | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RpClump * | RpClump
 * TYPE: float | float
 */

void RpAnimBlendClumpSetBlendDeltas(RpClump *pClump,uint32 flag,float delta)

{
  RpAnimBlendClumpSetBlendDeltas(pClump,flag,delta);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d8cc` | **CALL** | `` | `(ram, 0x56aa14, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31d8cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flag | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| delta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint32 dword | 1 |
| pClump | RpClump * | 1 |
| delta | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d8c0 | — |
| stmt_0 | StmtNode | call | 0x31d8cc | 0 |
| expr_1 | ExprNode | None (ram, 0x56aa14, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d8cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d8cc | (ram, 0x56aa14, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4)) |  | (ram, 0x56aa14, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31d8cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d8c0\n0x31d8cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d8c0 | 0x31d8cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d8c0\n0x31d8cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d8c0 | 0x31d8cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | typedef uint32 dword |
| parameter | pClump | RpClump * |
| parameter | delta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56aa14, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpSetBlendDeltas["RpAnimBlendClumpSetBlendDeltas"]
    ProcessSwimAnims_caller["ProcessSwimAnims"]
    ProcessSwimAnims_caller --> RpAnimBlendClumpSetBlendDeltas
    RpAnimBlendClumpSetBlendDeltas_callee["RpAnimBlendClumpSetBlendDeltas"]
    RpAnimBlendClumpSetBlendDeltas -->|"call"| RpAnimBlendClumpSetBlendDeltas_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSwimAnims` | `CTaskSimpleSwim` | `0x757404` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpSetBlendDeltas` | `—` | `0x56aa14` | `0x31d8cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7575ec` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RpAnimBlendClumpSetBlendDeltas | — | DATA | Yes | Yes |
