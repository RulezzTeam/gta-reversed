# Function: `RpWorldSectorGetWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319510` |
| **Signature** | `RpWorld * RpWorldSectorGetWorld(RpWorldSector * sector)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319510` .. `0x31951f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319510
 * Signature: RpWorld * RpWorldSectorGetWorld(RpWorldSector * sector)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldSectorGetWorld @ 0x3c5fd4 | (global)
 * TYPE: RpWorld * | RpWorld
 * TYPE: RpWorldSector * | RpWorldSector
 */

RpWorld * RpWorldSectorGetWorld(RpWorldSector *sector)

{
  RpWorld *pRVar1;
  
  pRVar1 = RpWorldSectorGetWorld(sector);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31951c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c5fd4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31951c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| sector | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpWorldSector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpWorld * | (register, 0x4000, 8) |
| sector | RpWorldSector * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319510 | — |
| stmt_0 | StmtNode | call | 0x31951c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3c5fd4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31951c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31951c | (register, 0x4000, 8) = (ram, 0x3c5fd4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3c5fd4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31951c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319510\n0x31951c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319510 | 0x31951c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319510\n0x31951f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319510 | 0x31951f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpWorldSector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c5fd4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldSectorGetWorld["RpWorldSectorGetWorld"]
    _rpWorldSectorNativeWrite_caller["_rpWorldSectorNativeWrite"]
    _rpWorldSectorNativeWrite_caller --> RpWorldSectorGetWorld
    RpWorldSectorForAllLights_caller["RpWorldSectorForAllLights"]
    RpWorldSectorForAllLights_caller --> RpWorldSectorGetWorld
    sizeSectorMesh_caller["sizeSectorMesh"]
    sizeSectorMesh_caller --> RpWorldSectorGetWorld
    readSectorMesh_caller["readSectorMesh"]
    readSectorMesh_caller --> RpWorldSectorGetWorld
    writeSectorMesh_caller["writeSectorMesh"]
    writeSectorMesh_caller --> RpWorldSectorGetWorld
    _rpWorldSectorNativeSize_caller["_rpWorldSectorNativeSize"]
    _rpWorldSectorNativeSize_caller --> RpWorldSectorGetWorld
    RpWorldSectorGetWorld_callee["RpWorldSectorGetWorld"]
    RpWorldSectorGetWorld -->|"call"| RpWorldSectorGetWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldSectorNativeWrite` | `—` | `0x3cb47c` |
| `RpWorldSectorForAllLights` | `—` | `0x3c7ce0` |
| `sizeSectorMesh` | `—` | `0x3c7858` |
| `readSectorMesh` | `—` | `0x3c77cc` |
| `writeSectorMesh` | `—` | `0x3c7818` |
| `_rpWorldSectorNativeSize` | `—` | `0x3cb4ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldSectorGetWorld` | `—` | `0x3c5fd4` | `0x31951c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c77e4` | readSectorMesh | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7830` | writeSectorMesh | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7868` | sizeSectorMesh | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7d60` | RpWorldSectorForAllLights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb490` | _rpWorldSectorNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb4b4` | _rpWorldSectorNativeSize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RpWorldSectorGetWorld | — | DATA | Yes | Yes |
