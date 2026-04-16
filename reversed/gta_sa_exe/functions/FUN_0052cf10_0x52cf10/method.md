# Function: `FUN_0052cf10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52cf10` |
| **Signature** | `undefined FUN_0052cf10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x52cf10\n0x52cf31"]
    BB1["Block 1\n0x52cf33\n0x52cf35"]
    BB2["Block 2\n0x52cf3b\n0x52cf41"]
    BB3["Block 3\n0x52cf47\n0x52cf4d"]
    BB4["Block 4\n0x52cf53\n0x52cf69"]
    BB5["Block 5\n0x52cf6b\n0x52cf6b"]
    BB6["Block 6\n0x52cf71\n0x52cf78"]
    BB7["Block 7\n0x52cf7e\n0x52cf92"]
    BB8["Block 8\n0x52cf94\n0x52cfaf"]
    BB9["Block 9\n0x52cfba\n0x52cfba"]
    BB10["Block 10\n0x52cfb1\n0x52cfb8"]
    BB11["Block 11\n0x52cfc0\n0x52cfe6"]
    BB12["Block 12\n0x52cfe8\n0x52cff8"]
    BB13["Block 13\n0x52cffa\n0x52cffa"]
    BB14["Block 14\n0x52d001\n0x52d01f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52cf10 | 0x52cf31 | 0 | 2 |
| 1 | 0x52cf33 | 0x52cf35 | 1 | 2 |
| 2 | 0x52cf3b | 0x52cf41 | 2 | 2 |
| 3 | 0x52cf47 | 0x52cf4d | 1 | 2 |
| 4 | 0x52cf53 | 0x52cf69 | 1 | 2 |
| 5 | 0x52cf6b | 0x52cf6b | 1 | 1 |
| 6 | 0x52cf71 | 0x52cf78 | 2 | 2 |
| 7 | 0x52cf7e | 0x52cf92 | 1 | 2 |
| 8 | 0x52cf94 | 0x52cfaf | 1 | 2 |
| 9 | 0x52cfba | 0x52cfba | 1 | 1 |
| 10 | 0x52cfb1 | 0x52cfb8 | 1 | 1 |
| 11 | 0x52cfc0 | 0x52cfe6 | 2 | 2 |
| 12 | 0x52cfe8 | 0x52cff8 | 1 | 2 |
| 13 | 0x52cffa | 0x52cffa | 1 | 1 |
| 14 | 0x52d001 | 0x52d01f | 8 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c180, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052cf10["FUN_0052cf10"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0052cf10
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0052cf10 -->|"call"| FUN_0055c180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` | `0x52cfca` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bfbd` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
