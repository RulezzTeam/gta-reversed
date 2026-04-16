# Function: `FUN_005df220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df220` |
| **Signature** | `undefined FUN_005df220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5df220\n0x5df238"]
    BB1["Block 1\n0x5df23a\n0x5df259"]
    BB2["Block 2\n0x5df25b\n0x5df25b"]
    BB3["Block 3\n0x5df260\n0x5df26d"]
    BB4["Block 4\n0x5df26f\n0x5df271"]
    BB5["Block 5\n0x5df273\n0x5df273"]
    BB6["Block 6\n0x5df27d\n0x5df27e"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df220 | 0x5df238 | 0 | 2 |
| 1 | 0x5df23a | 0x5df259 | 1 | 2 |
| 2 | 0x5df25b | 0x5df25b | 1 | 1 |
| 3 | 0x5df260 | 0x5df26d | 2 | 2 |
| 4 | 0x5df26f | 0x5df271 | 1 | 2 |
| 5 | 0x5df273 | 0x5df273 | 1 | 1 |
| 6 | 0x5df27d | 0x5df27e | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005df220["FUN_005df220"]
    FUN_006d1950_caller["FUN_006d1950"]
    FUN_006d1950_caller --> FUN_005df220
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005df220 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d1950` | `—` | `0x6d1950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5df22a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d19f1` | FUN_006d1950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156dba8` | FUN_0156db40 | — | DATA | No | Yes |
| `0x469ad2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
