# Function: `FUN_00734fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734fc0` |
| **Signature** | `undefined FUN_00734fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x734fc0\n0x734fd4"]
    BB1["Block 1\n0x734fda\n0x734fe0"]
    BB2["Block 2\n0x734fe6\n0x73503b"]
    BB3["Block 3\n0x735138\n0x73513f"]
    BB4["Block 4\n0x735041\n0x7350cd"]
    BB5["Block 5\n0x7350e8\n0x7350f9"]
    BB6["Block 6\n0x7350cf\n0x7350e6"]
    BB7["Block 7\n0x7350fc\n0x735137"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734fc0 | 0x734fd4 | 0 | 2 |
| 1 | 0x734fda | 0x734fe0 | 1 | 2 |
| 2 | 0x734fe6 | 0x73503b | 1 | 2 |
| 3 | 0x735138 | 0x73513f | 3 | 0 |
| 4 | 0x735041 | 0x7350cd | 1 | 2 |
| 5 | 0x7350e8 | 0x7350f9 | 1 | 1 |
| 6 | 0x7350cf | 0x7350e6 | 1 | 1 |
| 7 | 0x7350fc | 0x735137 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_44` | local | 7 |
| `fStack_48` | local | 7 |
| `fStack_4c` | local | 7 |
| `fStack_50` | local | 7 |
| `fStack_54` | local | 11 |
| `fStack_58` | local | 11 |
| `fStack_5c` | local | 11 |
| `fVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7498e0, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x7f2070, 8) |
| call_arg | callee: (ram, 0x7f2070, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00734fc0["FUN_00734fc0"]
    FUN_00706520_caller["FUN_00706520"]
    FUN_00706520_caller --> FUN_00734fc0
    FUN_007498e0_callee["FUN_007498e0"]
    FUN_00734fc0 -->|"call"| FUN_007498e0_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_00734fc0 -->|"call"| FUN_00749b70_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_00734fc0 -->|"call"| FUN_00749b70_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_00734fc0 -->|"call"| FUN_007f0990_callee
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_00734fc0 -->|"call"| FUN_007f2070_callee
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_00734fc0 -->|"call"| FUN_007f2070_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00734fc0 -->|"call"| FUN_007edd90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706520` | `—` | `0x706520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007498e0` | `—` | `0x7498e0` | `0x73501c` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x735064` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x7350be` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x7350d3` | No | No |  |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x7350de` | No | No |  |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x7350f4` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x73510d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70655a` | FUN_00706520 | — | UNCONDITIONAL_CALL | Yes | Yes |
