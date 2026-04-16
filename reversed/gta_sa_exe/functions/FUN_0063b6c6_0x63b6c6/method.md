# Function: `FUN_0063b6c6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b6c6` |
| **Signature** | `undefined FUN_0063b6c6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x63b6c6\n0x63b6e4"]
    BB1["Block 1\n0x63b6ea\n0x63b6ea"]
    BB2["Block 2\n0x63b775\n0x63b78d"]
    BB3["Block 3\n0x63b78f\n0x63b7a9"]
    BB4["Block 4\n0x63b6f0\n0x63b6f6"]
    BB5["Block 5\n0x63b73c\n0x63b754"]
    BB6["Block 6\n0x63b756\n0x63b772"]
    BB7["Block 7\n0x63b6f8\n0x63b6fb"]
    BB8["Block 8\n0x63b701\n0x63b719"]
    BB9["Block 9\n0x63b71f\n0x63b739"]
    BB10["Block 10\n0x63b7b6\n0x63b7c5"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b6c6 | 0x63b6e4 | 0 | 2 |
| 1 | 0x63b6ea | 0x63b6ea | 1 | 2 |
| 2 | 0x63b775 | 0x63b78d | 1 | 2 |
| 3 | 0x63b78f | 0x63b7a9 | 1 | 0 |
| 4 | 0x63b6f0 | 0x63b6f6 | 1 | 2 |
| 5 | 0x63b73c | 0x63b754 | 1 | 2 |
| 6 | 0x63b756 | 0x63b772 | 1 | 0 |
| 7 | 0x63b6f8 | 0x63b6fb | 1 | 2 |
| 8 | 0x63b701 | 0x63b719 | 1 | 2 |
| 9 | 0x63b71f | 0x63b739 | 1 | 0 |
| 10 | 0x63b7b6 | 0x63b7c5 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 10 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x649090, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6470e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x649210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0063b6c6["FUN_0063b6c6"]
    FUN_0040a221_caller["FUN_0040a221"]
    FUN_0040a221_caller --> FUN_0063b6c6
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063b6c6 -->|"call"| FUN_0061a5a0_callee
    FUN_00649090_callee["FUN_00649090"]
    FUN_0063b6c6 -->|"call"| FUN_00649090_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063b6c6 -->|"call"| FUN_0061a5a0_callee
    FUN_006470e0_callee["FUN_006470e0"]
    FUN_0063b6c6 -->|"call"| FUN_006470e0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063b6c6 -->|"call"| FUN_0061a5a0_callee
    FUN_00649210_callee["FUN_00649210"]
    FUN_0063b6c6 -->|"call"| FUN_00649210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a221` | `—` | `0x40a221` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63b703` | No | No |  |
| `FUN_00649090` | `—` | `0x649090` | `0x63b725` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63b73e` | No | No |  |
| `FUN_006470e0` | `—` | `0x6470e0` | `0x63b75e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63b777` | No | No |  |
| `FUN_00649210` | `—` | `0x649210` | `0x63b795` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a227` | FUN_0040a221 | — | UNCONDITIONAL_CALL | Yes | Yes |
