# Function: `FUN_014c3c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c3c80` |
| **Signature** | `undefined FUN_014c3c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x14c3c80\n0x14c3c8b"]
    BB1["Block 1\n0x14c3c8d\n0x14c3c9c"]
    BB2["Block 2\n0x14c3c9e\n0x14c3cb3"]
    BB3["Block 3\n0x14c3d05\n0x14c3d07"]
    BB4["Block 4\n0x14c3cb5\n0x14c3cca"]
    BB5["Block 5\n0x14c3ccf\n0x14c3cd6"]
    BB6["Block 6\n0x14c3cd8\n0x14c3cde"]
    BB7["Block 7\n0x14c3ce0\n0x14c3ce7"]
    BB8["Block 8\n0x14c3ce9\n0x14c3cec"]
    BB9["Block 9\n0x14c3cee\n0x14c3cfb"]
    BB10["Block 10\n0x14c3d01\n0x14c3d04"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c3c80 | 0x14c3c8b | 0 | 2 |
| 1 | 0x14c3c8d | 0x14c3c9c | 1 | 2 |
| 2 | 0x14c3c9e | 0x14c3cb3 | 1 | 2 |
| 3 | 0x14c3d05 | 0x14c3d07 | 2 | 1 |
| 4 | 0x14c3cb5 | 0x14c3cca | 1 | 1 |
| 5 | 0x14c3ccf | 0x14c3cd6 | 2 | 2 |
| 6 | 0x14c3cd8 | 0x14c3cde | 1 | 2 |
| 7 | 0x14c3ce0 | 0x14c3ce7 | 1 | 2 |
| 8 | 0x14c3ce9 | 0x14c3cec | 1 | 1 |
| 9 | 0x14c3cee | 0x14c3cfb | 4 | 1 |
| 10 | 0x14c3d01 | 0x14c3d04 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100060bc, 4) |
| call_arg | callee: (ram, 0x1000608c, 4) |
| call_arg | callee: (unique, 0x10000088, 4) |
| call_arg | callee: (unique, 0x10000088, 4) |
| call_arg | callee: (ram, 0x10009c3c, 4) |
| call_arg | callee: (ram, 0x10009c40, 4) |
| call_arg | callee: (ram, 0x10009c38, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c3c80["FUN_014c3c80"]
    FUN_014c1bce_caller["FUN_014c1bce"]
    FUN_014c1bce_caller --> FUN_014c3c80
    None_callee[""]
    FUN_014c3c80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c3c80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c3c80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c3c80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c3c80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c3c80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c3c80 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1bce` | `—` | `0x14c1bce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100060bc, 4)` | `—` | `(ram, 0x100060bc, 4)` | `0x14c3c92` | Yes | No |  |
| `(ram, 0x1000608c, 4)` | `—` | `(ram, 0x1000608c, 4)` | `0x14c3caa` | Yes | No |  |
| `(unique, 0x10000088, 4)` | `—` | `(unique, 0x10000088, 4)` | `0x14c3cbb` | Yes | No |  |
| `(unique, 0x10000088, 4)` | `—` | `(unique, 0x10000088, 4)` | `0x14c3cc8` | Yes | No |  |
| `(ram, 0x10009c3c, 4)` | `—` | `(ram, 0x10009c3c, 4)` | `0x14c3cd8` | Yes | No |  |
| `(ram, 0x10009c40, 4)` | `—` | `(ram, 0x10009c40, 4)` | `0x14c3cea` | Yes | No |  |
| `(ram, 0x10009c38, 4)` | `—` | `(ram, 0x10009c38, 4)` | `0x14c3cfb` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1ced` | FUN_014c1bce | — | UNCONDITIONAL_CALL | Yes | Yes |
