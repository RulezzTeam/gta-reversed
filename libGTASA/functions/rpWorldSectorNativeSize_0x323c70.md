# Function: `_rpWorldSectorNativeSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323c70` |
| **Signature** | `RwInt32 _rpWorldSectorNativeSize(RpWorldSector * sector)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323c70` .. `0x323c7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323c70
 * Signature: RwInt32 _rpWorldSectorNativeSize(RpWorldSector * sector)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpWorldSectorNativeSize @ 0x3cb4ac | (global)
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwInt32 _rpWorldSectorNativeSize(RpWorldSector *sector)

{
  RwInt32 RVar1;
  
  RVar1 = _rpWorldSectorNativeSize(sector);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323c7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3cb4ac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323c7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x323c7c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sector | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpWorldSector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323c70 | — |
| stmt_0 | StmtNode | call | 0x323c7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3cb4ac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323c7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x323c7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323c7c | (register, 0x4000, 4) = (ram, 0x3cb4ac, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3cb4ac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323c7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x323c7c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c70\n0x323c7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323c70 | 0x323c7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c70\n0x323c7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323c70 | 0x323c7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpWorldSector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cb4ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpWorldSectorNativeSize["_rpWorldSectorNativeSize"]
    _rpWorldSectorNativeSize_callee["_rpWorldSectorNativeSize"]
    _rpWorldSectorNativeSize -->|"call"| _rpWorldSectorNativeSize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpWorldSectorNativeSize` | `—` | `0x3cb4ac` | `0x323c7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c78ec` | sizeWorldSectorNative | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _rpWorldSectorNativeSize | — | DATA | Yes | Yes |
