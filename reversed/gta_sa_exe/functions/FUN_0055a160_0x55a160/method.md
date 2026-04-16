# Function: `FUN_0055a160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a160` |
| **Signature** | `undefined FUN_0055a160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x55a160\n0x55a16c"]
    BB1["Block 1\n0x55a177\n0x55a177"]
    BB2["Block 2\n0x55a16e\n0x55a175"]
    BB3["Block 3\n0x55a17e\n0x55a189"]
    BB4["Block 4\n0x55a1b7\n0x55a1bb"]
    BB5["Block 5\n0x55a1c6\n0x55a1c6"]
    BB6["Block 6\n0x55a1bd\n0x55a1c4"]
    BB7["Block 7\n0x55a1cd\n0x55a1de"]
    BB8["Block 8\n0x55a1e0\n0x55a1e2"]
    BB9["Block 9\n0x55a1e6\n0x55a1ea"]
    BB10["Block 10\n0x55a1f9\n0x55a209"]
    BB11["Block 11\n0x55a1ec\n0x55a1f4"]
    BB12["Block 12\n0x55a18b\n0x55a193"]
    BB13["Block 13\n0x55a1a2\n0x55a1b2"]
    BB14["Block 14\n0x55a195\n0x55a19d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a160 | 0x55a16c | 0 | 2 |
| 1 | 0x55a177 | 0x55a177 | 1 | 1 |
| 2 | 0x55a16e | 0x55a175 | 1 | 1 |
| 3 | 0x55a17e | 0x55a189 | 2 | 2 |
| 4 | 0x55a1b7 | 0x55a1bb | 1 | 2 |
| 5 | 0x55a1c6 | 0x55a1c6 | 1 | 1 |
| 6 | 0x55a1bd | 0x55a1c4 | 1 | 1 |
| 7 | 0x55a1cd | 0x55a1de | 2 | 2 |
| 8 | 0x55a1e0 | 0x55a1e2 | 1 | 1 |
| 9 | 0x55a1e6 | 0x55a1ea | 2 | 2 |
| 10 | 0x55a1f9 | 0x55a209 | 1 | 0 |
| 11 | 0x55a1ec | 0x55a1f4 | 1 | 0 |
| 12 | 0x55a18b | 0x55a193 | 1 | 2 |
| 13 | 0x55a1a2 | 0x55a1b2 | 1 | 0 |
| 14 | 0x55a195 | 0x55a19d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar2` | local | 2 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000bb, 4) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000b7, 4) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055a160["FUN_0055a160"]
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055a160 -->|"call"| FUN_00559760_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055a160 -->|"call"| FUN_00821b40_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055a160 -->|"call"| FUN_00559760_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055a160 -->|"call"| FUN_00559760_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055a160 -->|"call"| FUN_00821b40_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055a160 -->|"call"| FUN_00559760_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00559760` | `—` | `0x559760` | `0x55a19d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55a1a2` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55a1b2` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55a1f4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55a1f9` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55a209` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48eb33` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
