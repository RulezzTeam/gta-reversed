# Function: `FUN_007f0cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0cd0` |
| **Signature** | `undefined FUN_007f0cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7f0cd0\n0x7f0cdf"]
    BB1["Block 1\n0x7f0cef\n0x7f0cf7"]
    BB2["Block 2\n0x7f0cf7\n0x7f0cf7"]
    BB3["Block 3\n0x7f0cf9\n0x7f0d03"]
    BB4["Block 4\n0x7f0d05\n0x7f0d0b"]
    BB5["Block 5\n0x7f0ce1\n0x7f0ced"]
    BB6["Block 6\n0x7f0d11\n0x7f0d2b"]
    BB7["Block 7\n0x7f0d2b\n0x7f0d2b"]
    BB8["Block 8\n0x7f0d2d\n0x7f0d3f"]
    BB9["Block 9\n0x7f0d41\n0x7f0d4e"]
    BB10["Block 10\n0x7f0d50\n0x7f0d9b"]
    BB11["Block 11\n0x7f0da1\n0x7f0db7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0cd0 | 0x7f0cdf | 0 | 2 |
| 1 | 0x7f0cef | 0x7f0cf7 | 1 | 1 |
| 2 | 0x7f0cf7 | 0x7f0cf7 | 2 | 2 |
| 3 | 0x7f0cf9 | 0x7f0d03 | 1 | 1 |
| 4 | 0x7f0d05 | 0x7f0d0b | 1 | 1 |
| 5 | 0x7f0ce1 | 0x7f0ced | 1 | 1 |
| 6 | 0x7f0d11 | 0x7f0d2b | 2 | 1 |
| 7 | 0x7f0d2b | 0x7f0d2b | 2 | 2 |
| 8 | 0x7f0d2d | 0x7f0d3f | 1 | 1 |
| 9 | 0x7f0d41 | 0x7f0d4e | 1 | 2 |
| 10 | 0x7f0d50 | 0x7f0d9b | 1 | 1 |
| 11 | 0x7f0da1 | 0x7f0db7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_EDX` | local | 1 |
| `iVar2` | local | 7 |
| `iVar3` | local | 3 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0210, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f0cd0["FUN_007f0cd0"]
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_007f0cd0
    FUN_007f0210_callee["FUN_007f0210"]
    FUN_007f0cd0 -->|"call"| FUN_007f0210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c8e60` | `—` | `0x4c8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0210` | `—` | `0x7f0210` | `0x7f0d2f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c900d` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
