# Function: `FUN_00609590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609590` |
| **Signature** | `undefined FUN_00609590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x609590\n0x60959a"]
    BB1["Block 1\n0x60959c\n0x6095a3"]
    BB2["Block 2\n0x6095a5\n0x6095ae"]
    BB3["Block 3\n0x6095b0\n0x6095b7"]
    BB4["Block 4\n0x6095b9\n0x6095c4"]
    BB5["Block 5\n0x6095c6\n0x6095cb"]
    BB6["Block 6\n0x6095cd\n0x6095d2"]
    BB7["Block 7\n0x6095d4\n0x6095e0"]
    BB8["Block 8\n0x6095e2\n0x6095f4"]
    BB9["Block 9\n0x6095f6\n0x6095ff"]
    BB10["Block 10\n0x609619\n0x60961c"]
    BB11["Block 11\n0x609601\n0x609618"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609590 | 0x60959a | 0 | 2 |
| 1 | 0x60959c | 0x6095a3 | 1 | 2 |
| 2 | 0x6095a5 | 0x6095ae | 1 | 2 |
| 3 | 0x6095b0 | 0x6095b7 | 1 | 2 |
| 4 | 0x6095b9 | 0x6095c4 | 2 | 2 |
| 5 | 0x6095c6 | 0x6095cb | 1 | 2 |
| 6 | 0x6095cd | 0x6095d2 | 1 | 2 |
| 7 | 0x6095d4 | 0x6095e0 | 1 | 2 |
| 8 | 0x6095e2 | 0x6095f4 | 2 | 2 |
| 9 | 0x6095f6 | 0x6095ff | 1 | 2 |
| 10 | 0x609619 | 0x60961c | 8 | 0 |
| 11 | 0x609601 | 0x609618 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x5e3960, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x4ab650, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00609590["FUN_00609590"]
    FUN_0043ffd0_caller["FUN_0043ffd0"]
    FUN_0043ffd0_caller --> FUN_00609590
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_00609590
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_00609590 -->|"call"| thunk_FUN_0156cf30_callee
    thunk_FUN_004012d0_callee["thunk_FUN_004012d0"]
    FUN_00609590 -->|"call"| thunk_FUN_004012d0_callee
    None_callee[""]
    FUN_00609590 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00609590 -->|"call"| FUN_00681810_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00609590 -->|"call"| FUN_005e0170_callee
    FUN_004ab650_callee["FUN_004ab650"]
    FUN_00609590 -->|"call"| FUN_004ab650_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x60959c` | No | Yes | FUN_0156cf30 |
| `thunk_FUN_004012d0` | `—` | `0x5e3960` | `0x6095a7` | No | Yes | FUN_004012d0 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6095d8` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6095ed` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x6095f8` | No | No |  |
| `FUN_004ab650` | `—` | `0x4ab650` | `0x60960c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4895b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440106` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4577e6` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96a8b0` | — | FUN_00609590 | — | READ | Yes | Yes |
