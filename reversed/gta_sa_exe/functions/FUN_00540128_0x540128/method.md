# Function: `FUN_00540128`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540128` |
| **Signature** | `undefined FUN_00540128(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x540128\n0x540128"]
    BB1["Block 1\n0x54012a\n0x540132"]
    BB2["Block 2\n0x540134\n0x540140"]
    BB3["Block 3\n0x540163\n0x540165"]
    BB4["Block 4\n0x54015e\n0x54015e"]
    BB5["Block 5\n0x540147\n0x54014c"]
    BB6["Block 6\n0x54014e\n0x540153"]
    BB7["Block 7\n0x540155\n0x54015a"]
    BB8["Block 8\n0x54015b\n0x54015d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540128 | 0x540128 | 0 | 2 |
| 1 | 0x54012a | 0x540132 | 1 | 2 |
| 2 | 0x540134 | 0x540140 | 1 | 3 |
| 3 | 0x540163 | 0x540165 | 3 | 0 |
| 4 | 0x54015e | 0x54015e | 1 | 0 |
| 5 | 0x540147 | 0x54014c | 1 | 2 |
| 6 | 0x54014e | 0x540153 | 1 | 2 |
| 7 | 0x540155 | 0x54015a | 1 | 0 |
| 8 | 0x54015b | 0x54015d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 4 |
| `in_ECX` | local | 1 |
| `in_ZF` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53edc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540128["FUN_00540128"]
    FUN_00401a35_caller["FUN_00401a35"]
    FUN_00401a35_caller --> FUN_00540128
    FUN_0053edc0_callee["FUN_0053edc0"]
    FUN_00540128 -->|"call"| FUN_0053edc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401a35` | `—` | `0x401a35` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053edc0` | `—` | `0x53edc0` | `0x54015e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401a3d` | FUN_00401a35 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x540163` | FUN_00540128 | FUN_00540128 | — | CONDITIONAL_JUMP | No | Yes |
