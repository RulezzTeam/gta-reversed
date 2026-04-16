# Function: `FUN_005a2d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a2d00` |
| **Signature** | `undefined FUN_005a2d00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5a2d00\n0x5a2d15"]
    BB1["Block 1\n0x5a2e23\n0x5a2e4e"]
    BB2["Block 2\n0x5a2d1b\n0x5a2d76"]
    BB3["Block 3\n0x5a2d78\n0x5a2d89"]
    BB4["Block 4\n0x5a2d8b\n0x5a2d90"]
    BB5["Block 5\n0x5a2d93\n0x5a2d99"]
    BB6["Block 6\n0x5a2db8\n0x5a2dbb"]
    BB7["Block 7\n0x5a2de1\n0x5a2de4"]
    BB8["Block 8\n0x5a2e0d\n0x5a2e10"]
    BB9["Block 9\n0x5a2e51\n0x5a2e53"]
    BB10["Block 10\n0x5a2e12\n0x5a2e22"]
    BB11["Block 11\n0x5a2de6\n0x5a2e0c"]
    BB12["Block 12\n0x5a2dbd\n0x5a2de0"]
    BB13["Block 13\n0x5a2d9b\n0x5a2db7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a2d00 | 0x5a2d15 | 0 | 2 |
| 1 | 0x5a2e23 | 0x5a2e4e | 1 | 1 |
| 2 | 0x5a2d1b | 0x5a2d76 | 1 | 2 |
| 3 | 0x5a2d78 | 0x5a2d89 | 1 | 2 |
| 4 | 0x5a2d8b | 0x5a2d90 | 1 | 1 |
| 5 | 0x5a2d93 | 0x5a2d99 | 3 | 2 |
| 6 | 0x5a2db8 | 0x5a2dbb | 1 | 2 |
| 7 | 0x5a2de1 | 0x5a2de4 | 1 | 2 |
| 8 | 0x5a2e0d | 0x5a2e10 | 1 | 2 |
| 9 | 0x5a2e51 | 0x5a2e53 | 2 | 0 |
| 10 | 0x5a2e12 | 0x5a2e22 | 1 | 0 |
| 11 | 0x5a2de6 | 0x5a2e0c | 1 | 0 |
| 12 | 0x5a2dbd | 0x5a2de0 | 1 | 0 |
| 13 | 0x5a2d9b | 0x5a2db7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar5` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a2cb0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a2d00["FUN_005a2d00"]
    FUN_0059f840_caller["FUN_0059f840"]
    FUN_0059f840_caller --> FUN_005a2d00
    FUN_005a2cb0_callee["FUN_005a2cb0"]
    FUN_005a2d00 -->|"call"| FUN_005a2cb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059f840` | `—` | `0x59f840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a2cb0` | `—` | `0x5a2cb0` | `0x5a2e05` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f8a1` | FUN_0059f840 | — | UNCONDITIONAL_CALL | Yes | Yes |
