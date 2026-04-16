# Function: `FUN_0063c0a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c0a0` |
| **Signature** | `undefined FUN_0063c0a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x63c0a0\n0x63c0c4"]
    BB1["Block 1\n0x63c0ca\n0x63c0ca"]
    BB2["Block 2\n0x63c177\n0x63c17e"]
    BB3["Block 3\n0x63c1d8\n0x63c1ee"]
    BB4["Block 4\n0x63c1f0\n0x63c21a"]
    BB5["Block 5\n0x63c180\n0x63c196"]
    BB6["Block 6\n0x63c19c\n0x63c1a4"]
    BB7["Block 7\n0x63c1ab\n0x63c1ab"]
    BB8["Block 8\n0x63c1a6\n0x63c1a9"]
    BB9["Block 9\n0x63c1ae\n0x63c1d5"]
    BB10["Block 10\n0x63c0d0\n0x63c0d6"]
    BB11["Block 11\n0x63c12c\n0x63c144"]
    BB12["Block 12\n0x63c14a\n0x63c174"]
    BB13["Block 13\n0x63c0d8\n0x63c0de"]
    BB14["Block 14\n0x63c0e4\n0x63c0fc"]
    BB15["Block 15\n0x63c102\n0x63c129"]
    BB16["Block 16\n0x63c227\n0x63c236"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c0a0 | 0x63c0c4 | 0 | 2 |
| 1 | 0x63c0ca | 0x63c0ca | 1 | 2 |
| 2 | 0x63c177 | 0x63c17e | 1 | 2 |
| 3 | 0x63c1d8 | 0x63c1ee | 1 | 2 |
| 4 | 0x63c1f0 | 0x63c21a | 1 | 0 |
| 5 | 0x63c180 | 0x63c196 | 1 | 2 |
| 6 | 0x63c19c | 0x63c1a4 | 1 | 2 |
| 7 | 0x63c1ab | 0x63c1ab | 1 | 1 |
| 8 | 0x63c1a6 | 0x63c1a9 | 1 | 1 |
| 9 | 0x63c1ae | 0x63c1d5 | 2 | 0 |
| 10 | 0x63c0d0 | 0x63c0d6 | 1 | 2 |
| 11 | 0x63c12c | 0x63c144 | 1 | 2 |
| 12 | 0x63c14a | 0x63c174 | 1 | 0 |
| 13 | 0x63c0d8 | 0x63c0de | 1 | 2 |
| 14 | 0x63c0e4 | 0x63c0fc | 1 | 2 |
| 15 | 0x63c102 | 0x63c129 | 1 | 0 |
| 16 | 0x63c227 | 0x63c236 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 10 |
| `pvVar3` | local | 4 |
| `uStack_4` | local | 13 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65bd20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65bd20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0063c0a0["FUN_0063c0a0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063c0a0 -->|"call"| FUN_0061a5a0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_0063c0a0 -->|"call"| FUN_00667cd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063c0a0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_0063c0a0 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063c0a0 -->|"call"| FUN_0061a5a0_callee
    FUN_0065bd20_callee["FUN_0065bd20"]
    FUN_0063c0a0 -->|"call"| FUN_0065bd20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063c0a0 -->|"call"| FUN_0061a5a0_callee
    FUN_0065bd20_callee["FUN_0065bd20"]
    FUN_0063c0a0 -->|"call"| FUN_0065bd20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63c0e6` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x63c115` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63c12e` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x63c160` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63c180` | No | No |  |
| `FUN_0065bd20` | `—` | `0x65bd20` | `0x63c1c1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63c1d8` | No | No |  |
| `FUN_0065bd20` | `—` | `0x65bd20` | `0x63c206` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6423c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64248b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64249f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6424df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0063c0a0 | — | READ | Yes | Yes |
