# Function: `RpClumpForAllLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330520` |
| **Signature** | `RpClump * RpClumpForAllLights(RpClump * clump, RpLightCallBack callback, void * pData)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330520` .. `0x33052f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330520
 * Signature: RpClump * RpClumpForAllLights(RpClump * clump, RpLightCallBack callback, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllLights @ 0x3ba0bc | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr * | typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr
 * TYPE: void * | void
 */

RpClump * RpClumpForAllLights(RpClump *clump,RpLightCallBack callback,void *pData)

{
  RpClump *pRVar1;
  
  pRVar1 = RpClumpForAllLights(clump,callback,pData);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33052c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ba0bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33052c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| clump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| callback | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |
| callback | typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpClump * | (register, 0x4000, 8) |
| clump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330520 | — |
| stmt_0 | StmtNode | call | 0x33052c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ba0bc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33052c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33052c | (register, 0x4000, 8) = (ram, 0x3ba0bc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x3ba0bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33052c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330520\n0x33052c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330520 | 0x33052c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330520\n0x33052f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330520 | 0x33052f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |
| parameter | callback | typedef RpLightCallBack _func_RpLight... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ba0bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpForAllLights["RpClumpForAllLights"]
    RpWorldAddClump_caller["RpWorldAddClump"]
    RpWorldAddClump_caller --> RpClumpForAllLights
    RpWorldRemoveClump_caller["RpWorldRemoveClump"]
    RpWorldRemoveClump_caller --> RpClumpForAllLights
    RpClumpForAllLights_callee["RpClumpForAllLights"]
    RpClumpForAllLights -->|"call"| RpClumpForAllLights_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldAddClump` | `—` | `0x3c7de4` |
| `RpWorldRemoveClump` | `—` | `0x3c7fbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllLights` | `—` | `0x3ba0bc` | `0x33052c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c7e84` | RpWorldAddClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c8040` | RpWorldRemoveClump | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RpClumpForAllLights | — | DATA | Yes | Yes |
