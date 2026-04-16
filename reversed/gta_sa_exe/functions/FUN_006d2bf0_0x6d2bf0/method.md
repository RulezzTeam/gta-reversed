# Function: `FUN_006d2bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2bf0` |
| **Signature** | `undefined FUN_006d2bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2bf0\n0x6d2c09"]
    BB1["Block 1\n0x6d2c0f\n0x6d2c20"]
    BB2["Block 2\n0x6d2d19\n0x6d2d2a"]
    BB3["Block 3\n0x6d2d44\n0x6d2d46"]
    BB4["Block 4\n0x6d2d2c\n0x6d2d38"]
    BB5["Block 5\n0x6d2c26\n0x6d2c37"]
    BB6["Block 6\n0x6d2c98\n0x6d2ca9"]
    BB7["Block 7\n0x6d2d44\n0x6d2d46"]
    BB8["Block 8\n0x6d2caf\n0x6d2cd0"]
    BB9["Block 9\n0x6d2d44\n0x6d2d46"]
    BB10["Block 10\n0x6d2cd2\n0x6d2ce3"]
    BB11["Block 11\n0x6d2d44\n0x6d2d46"]
    BB12["Block 12\n0x6d2ce5\n0x6d2d04"]
    BB13["Block 13\n0x6d2d06\n0x6d2d16"]
    BB14["Block 14\n0x6d2c39\n0x6d2c5a"]
    BB15["Block 15\n0x6d2d44\n0x6d2d46"]
    BB16["Block 16\n0x6d2c60\n0x6d2c7f"]
    BB17["Block 17\n0x6d2c85\n0x6d2c95"]
    BB18["Block 18\n0x6d2d3e\n0x6d2d46"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB15
    BB4 -->|"fallthrough"| BB18
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2bf0 | 0x6d2c09 | 0 | 2 |
| 1 | 0x6d2c0f | 0x6d2c20 | 1 | 2 |
| 2 | 0x6d2d19 | 0x6d2d2a | 2 | 2 |
| 3 | 0x6d2d44 | 0x6d2d46 | 1 | 0 |
| 4 | 0x6d2d2c | 0x6d2d38 | 1 | 1 |
| 5 | 0x6d2c26 | 0x6d2c37 | 1 | 2 |
| 6 | 0x6d2c98 | 0x6d2ca9 | 1 | 2 |
| 7 | 0x6d2d44 | 0x6d2d46 | 1 | 0 |
| 8 | 0x6d2caf | 0x6d2cd0 | 1 | 2 |
| 9 | 0x6d2d44 | 0x6d2d46 | 1 | 0 |
| 10 | 0x6d2cd2 | 0x6d2ce3 | 1 | 2 |
| 11 | 0x6d2d44 | 0x6d2d46 | 1 | 0 |
| 12 | 0x6d2ce5 | 0x6d2d04 | 1 | 2 |
| 13 | 0x6d2d06 | 0x6d2d16 | 1 | 0 |
| 14 | 0x6d2c39 | 0x6d2c5a | 1 | 2 |
| 15 | 0x6d2d44 | 0x6d2d46 | 1 | 0 |
| 16 | 0x6d2c60 | 0x6d2c7f | 1 | 2 |
| 17 | 0x6d2c85 | 0x6d2c95 | 1 | 0 |
| 18 | 0x6d2d3e | 0x6d2d46 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `fVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55e710, 8) |
| call_arg | callee: (ram, 0x55e8d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x55e8f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2bf0["FUN_006d2bf0"]
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> FUN_006d2bf0
    FUN_0055e710_callee["FUN_0055e710"]
    FUN_006d2bf0 -->|"call"| FUN_0055e710_callee
    FUN_0055e8d0_callee["FUN_0055e8d0"]
    FUN_006d2bf0 -->|"call"| FUN_0055e8d0_callee
    FUN_0055e8f0_callee["FUN_0055e8f0"]
    FUN_006d2bf0 -->|"call"| FUN_0055e8f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006de886` | `—` | `0x6de886` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055e710` | `—` | `0x55e710` | `0x6d2c02` | No | No |  |
| `FUN_0055e8d0` | `—` | `0x55e8d0` | `0x6d2c30` | No | No |  |
| `FUN_0055e8f0` | `—` | `0x55e8f0` | `0x6d2ca2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6deba1` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
