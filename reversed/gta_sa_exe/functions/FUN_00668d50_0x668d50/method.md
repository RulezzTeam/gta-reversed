# Function: `FUN_00668d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x668d50` |
| **Signature** | `undefined FUN_00668d50(void)` |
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
    BB0["Block 0\n0x668d50\n0x668d74"]
    BB1["Block 1\n0x668d7a\n0x668d7a"]
    BB2["Block 2\n0x668e19\n0x668e31"]
    BB3["Block 3\n0x668e33\n0x668e55"]
    BB4["Block 4\n0x668d80\n0x668d86"]
    BB5["Block 5\n0x668ddb\n0x668df3"]
    BB6["Block 6\n0x668df5\n0x668e16"]
    BB7["Block 7\n0x668d88\n0x668d8e"]
    BB8["Block 8\n0x668d94\n0x668dac"]
    BB9["Block 9\n0x668db2\n0x668dd8"]
    BB10["Block 10\n0x668e62\n0x668e71"]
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
| 0 | 0x668d50 | 0x668d74 | 0 | 2 |
| 1 | 0x668d7a | 0x668d7a | 1 | 2 |
| 2 | 0x668e19 | 0x668e31 | 1 | 2 |
| 3 | 0x668e33 | 0x668e55 | 1 | 0 |
| 4 | 0x668d80 | 0x668d86 | 1 | 2 |
| 5 | 0x668ddb | 0x668df3 | 1 | 2 |
| 6 | 0x668df5 | 0x668e16 | 1 | 0 |
| 7 | 0x668d88 | 0x668d8e | 1 | 2 |
| 8 | 0x668d94 | 0x668dac | 1 | 2 |
| 9 | 0x668db2 | 0x668dd8 | 1 | 0 |
| 10 | 0x668e62 | 0x668e71 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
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
| call_arg | callee: (ram, 0x667cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00668d50["FUN_00668d50"]
    FUN_0066dfd0_caller["FUN_0066dfd0"]
    FUN_0066dfd0_caller --> FUN_00668d50
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00668d50 -->|"call"| FUN_0061a5a0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_00668d50 -->|"call"| FUN_00667cd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00668d50 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00668d50 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00668d50 -->|"call"| FUN_0061a5a0_callee
    FUN_00667e20_callee["FUN_00667e20"]
    FUN_00668d50 -->|"call"| FUN_00667e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066dfd0` | `—` | `0x66dfd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x668d96` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x668dc4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x668ddd` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x668e02` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x668e1b` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x668e41` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66dff8` | FUN_0066dfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e009` | FUN_0066dfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e01a` | FUN_0066dfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e03c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00668d50 | — | READ | Yes | Yes |
