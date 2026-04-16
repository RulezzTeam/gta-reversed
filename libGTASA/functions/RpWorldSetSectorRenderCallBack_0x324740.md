# Function: `RpWorldSetSectorRenderCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324740` |
| **Signature** | `RpWorld * RpWorldSetSectorRenderCallBack(RpWorld * world, RpWorldSectorCallBackRender fpCallBack)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324740` .. `0x32474f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324740
 * Signature: RpWorld * RpWorldSetSectorRenderCallBack(RpWorld * world, RpWorldSectorCallBackRender fpCallBack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldSetSectorRenderCallBack @ 0x3c66f4 | (global)
 * TYPE: RpWorld * | RpWorld
 * TYPE: typedef RpWorldSectorCallBackRender _func_RpWorldSector_ptr_RpWorldSector_ptr * | typedef RpWorldSectorCallBackRender _func_RpWorldSector_ptr_RpWorldSector_ptr
 */

RpWorld * RpWorldSetSectorRenderCallBack(RpWorld *world,RpWorldSectorCallBackRender fpCallBack)

{
  RpWorld *pRVar1;
  
  pRVar1 = RpWorldSetSectorRenderCallBack(world,fpCallBack);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32474c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c66f4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32474c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| world | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fpCallBack | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |
| fpCallBack | typedef RpWorldSectorCallBackRender _func_RpWorldSector_ptr_RpWorldSector_ptr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpWorld * | (register, 0x4000, 8) |
| world | RpWorld * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324740 | — |
| stmt_0 | StmtNode | call | 0x32474c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3c66f4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32474c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32474c | (register, 0x4000, 8) = (ram, 0x3c66f4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3c66f4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32474c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324740\n0x32474c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324740 | 0x32474c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324740\n0x32474f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324740 | 0x32474f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | fpCallBack | typedef RpWorldSectorCallBackRender _... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c66f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldSetSectorRenderCallBack["RpWorldSetSectorRenderCallBack"]
    RpWorldStreamRead_caller["RpWorldStreamRead"]
    RpWorldStreamRead_caller --> RpWorldSetSectorRenderCallBack
    RpWorldSetSectorRenderCallBack_callee["RpWorldSetSectorRenderCallBack"]
    RpWorldSetSectorRenderCallBack -->|"call"| RpWorldSetSectorRenderCallBack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldSetSectorRenderCallBack` | `—` | `0x3c66f4` | `0x32474c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b8f4c` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RpWorldSetSectorRenderCallBack | — | DATA | Yes | Yes |
