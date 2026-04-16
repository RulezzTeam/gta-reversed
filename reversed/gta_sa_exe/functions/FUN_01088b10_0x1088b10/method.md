# Function: `FUN_01088b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088b10` |
| **Signature** | `undefined FUN_01088b10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1088b10\n0x1088b5f"]
    BB1["Block 1\n0x1088b74\n0x1088b7f"]
    BB2["Block 2\n0x1088b61\n0x1088b72"]
    BB3["Block 3\n0x1088b85\n0x1088b8c"]
    BB4["Block 4\n0x1088bbe\n0x1088beb"]
    BB5["Block 5\n0x1088b8e\n0x1088bbc"]
    BB6["Block 6\n0x1088bee\n0x1088bfb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088b10 | 0x1088b5f | 0 | 2 |
| 1 | 0x1088b74 | 0x1088b7f | 1 | 1 |
| 2 | 0x1088b61 | 0x1088b72 | 1 | 1 |
| 3 | 0x1088b85 | 0x1088b8c | 2 | 2 |
| 4 | 0x1088bbe | 0x1088beb | 1 | 1 |
| 5 | 0x1088b8e | 0x1088bbc | 1 | 1 |
| 6 | 0x1088bee | 0x1088bfb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_c` | local | 9 |
| `pvStack_10` | local | 10 |
| `uStack_8` | local | 12 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11355d0, 8) |
| call_arg | callee: (ram, 0x1135460, 8) |
| call_arg | callee: (ram, 0x11353c0, 8) |
| call_arg | callee: (ram, 0xcc1420, 8) |
| call_arg | callee: (ram, 0x1135610, 8) |
| call_arg | callee: (ram, 0xcc1420, 8) |
| call_arg | callee: (ram, 0x1135610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088b10["FUN_01088b10"]
    FUN_010889b0_caller["FUN_010889b0"]
    FUN_010889b0_caller --> FUN_01088b10
    FUN_01088c00_caller["FUN_01088c00"]
    FUN_01088c00_caller --> FUN_01088b10
    FUN_011355d0_callee["FUN_011355d0"]
    FUN_01088b10 -->|"call"| FUN_011355d0_callee
    FUN_01135460_callee["FUN_01135460"]
    FUN_01088b10 -->|"call"| FUN_01135460_callee
    FUN_011353c0_callee["FUN_011353c0"]
    FUN_01088b10 -->|"call"| FUN_011353c0_callee
    basic_string___callee["basic_string<>"]
    FUN_01088b10 -->|"call"| basic_string___callee
    FUN_01135610_callee["FUN_01135610"]
    FUN_01088b10 -->|"call"| FUN_01135610_callee
    basic_string___callee["basic_string<>"]
    FUN_01088b10 -->|"call"| basic_string___callee
    FUN_01135610_callee["FUN_01135610"]
    FUN_01088b10 -->|"call"| FUN_01135610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010889b0` | `—` | `0x10889b0` |
| `FUN_01088c00` | `—` | `0x1088c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011355d0` | `—` | `0x11355d0` | `0x1088b43` | No | No |  |
| `FUN_01135460` | `—` | `0x1135460` | `0x1088b67` | No | No |  |
| `FUN_011353c0` | `—` | `0x11353c0` | `0x1088b7a` | No | No |  |
| `basic_string<>` | `—` | `0xcc1420` | `0x1088b96` | No | No |  |
| `FUN_01135610` | `—` | `0x1135610` | `0x1088bb4` | No | No |  |
| `basic_string<>` | `—` | `0xcc1420` | `0x1088bc8` | No | No |  |
| `FUN_01135610` | `—` | `0x1135610` | `0x1088be6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088a71` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088c25` | FUN_01088c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
