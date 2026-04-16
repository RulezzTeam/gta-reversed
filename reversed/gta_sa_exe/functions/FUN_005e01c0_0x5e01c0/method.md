# Function: `FUN_005e01c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e01c0` |
| **Signature** | `undefined FUN_005e01c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5e01c0\n0x5e01d3"]
    BB1["Block 1\n0x5e0225\n0x5e0228"]
    BB2["Block 2\n0x5e022a\n0x5e0263"]
    BB3["Block 3\n0x5e01d5\n0x5e01dc"]
    BB4["Block 4\n0x5e01de\n0x5e01e3"]
    BB5["Block 5\n0x5e01e9\n0x5e0222"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e01c0 | 0x5e01d3 | 0 | 2 |
| 1 | 0x5e0225 | 0x5e0228 | 1 | 2 |
| 2 | 0x5e022a | 0x5e0263 | 1 | 0 |
| 3 | 0x5e01d5 | 0x5e01dc | 1 | 2 |
| 4 | 0x5e01de | 0x5e01e3 | 1 | 1 |
| 5 | 0x5e01e9 | 0x5e0222 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar4` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x532b20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e01c0["FUN_005e01c0"]
    FUN_005e1fa0_caller["FUN_005e1fa0"]
    FUN_005e1fa0_caller --> FUN_005e01c0
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_005e01c0
    FUN_0061ed10_caller["FUN_0061ed10"]
    FUN_0061ed10_caller --> FUN_005e01c0
    FUN_00441e16_caller["FUN_00441e16"]
    FUN_00441e16_caller --> FUN_005e01c0
    FUN_00621512_caller["FUN_00621512"]
    FUN_00621512_caller --> FUN_005e01c0
    FUN_0061eb10_caller["FUN_0061eb10"]
    FUN_0061eb10_caller --> FUN_005e01c0
    FUN_00532b20_callee["FUN_00532b20"]
    FUN_005e01c0 -->|"call"| FUN_00532b20_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_005e01c0 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_005e01c0 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_005e01c0 -->|"call"| FUN_007c5120_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_005e01c0 -->|"call"| FUN_007edd90_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_005e01c0 -->|"call"| FUN_0059c890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0061ed10` | `—` | `0x61ed10` |
| `FUN_00441e16` | `—` | `0x441e16` |
| `FUN_00621512` | `—` | `0x621512` |
| `FUN_0061eb10` | `—` | `0x61eb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00532b20` | `—` | `0x532b20` | `0x5e01de` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x5e01ed` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e01fa` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e0202` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x5e0215` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x5e0242` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73fe47` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e230a` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6216aa` | FUN_00621512 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6216d3` | FUN_00621512 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ebee` | FUN_0061eb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ec2a` | FUN_0061eb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60eec3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61edef` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441e85` | FUN_00441e16 | — | UNCONDITIONAL_CALL | Yes | Yes |
