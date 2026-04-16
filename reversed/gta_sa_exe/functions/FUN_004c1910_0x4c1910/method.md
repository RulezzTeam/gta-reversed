# Function: `FUN_004c1910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1910` |
| **Signature** | `undefined FUN_004c1910(void)` |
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
    BB0["Block 0\n0x4c1910\n0x4c1932"]
    BB1["Block 1\n0x4c1934\n0x4c194c"]
    BB2["Block 2\n0x4c197b\n0x4c197b"]
    BB3["Block 3\n0x4c194e\n0x4c1979"]
    BB4["Block 4\n0x4c197d\n0x4c197d"]
    BB5["Block 5\n0x4c1980\n0x4c1990"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1910 | 0x4c1932 | 0 | 2 |
| 1 | 0x4c1934 | 0x4c194c | 1 | 2 |
| 2 | 0x4c197b | 0x4c197b | 1 | 1 |
| 3 | 0x4c194e | 0x4c1979 | 1 | 1 |
| 4 | 0x4c197d | 0x4c197d | 2 | 1 |
| 5 | 0x4c1980 | 0x4c1990 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 4 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x46ac10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c1910["FUN_004c1910"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004c1910
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c1910 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156e100_callee["thunk_FUN_0156e100"]
    FUN_004c1910 -->|"call"| thunk_FUN_0156e100_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1936` | No | No |  |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x4c1974` | No | Yes | FUN_0156e100 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c39f7` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004c1910 | — | READ | Yes | Yes |
