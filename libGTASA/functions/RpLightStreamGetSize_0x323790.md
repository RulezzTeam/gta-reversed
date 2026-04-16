# Function: `RpLightStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323790` |
| **Signature** | `RwUInt32 RpLightStreamGetSize(RpLight * light)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323790` .. `0x32379f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323790
 * Signature: RwUInt32 RpLightStreamGetSize(RpLight * light)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightStreamGetSize @ 0x3bdcd8 | (global)
 * TYPE: RpLight * | RpLight
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwUInt32 RpLightStreamGetSize(RpLight *light)

{
  RwUInt32 RVar1;
  
  RVar1 = RpLightStreamGetSize(light);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32379c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3bdcd8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32379c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32379c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323790 | — |
| stmt_0 | StmtNode | call | 0x32379c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3bdcd8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32379c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32379c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32379c | (register, 0x4000, 4) = (ram, 0x3bdcd8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3bdcd8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32379c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32379c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323790\n0x32379c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323790 | 0x32379c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323790\n0x32379f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323790 | 0x32379f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bdcd8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightStreamGetSize["RpLightStreamGetSize"]
    RpClumpStreamGetSize_caller["RpClumpStreamGetSize"]
    RpClumpStreamGetSize_caller --> RpLightStreamGetSize
    RpLightStreamGetSize_callee["RpLightStreamGetSize"]
    RpLightStreamGetSize -->|"call"| RpLightStreamGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpStreamGetSize` | `—` | `0x3bada4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightStreamGetSize` | `—` | `0x3bdcd8` | `0x32379c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3baee4` | RpClumpStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RpLightStreamGetSize | — | DATA | Yes | Yes |
