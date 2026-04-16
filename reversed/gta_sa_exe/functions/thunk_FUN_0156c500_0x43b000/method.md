# Function: `thunk_FUN_0156c500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43b000` |
| **Signature** | `undefined thunk_FUN_0156c500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c500` @ `0x156c500` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x43b000\n0x156c50c"]
    BB1["Block 1\n0x156c50f\n0x156c511"]
    BB2["Block 2\n0x156c531\n0x156c53c"]
    BB3["Block 3\n0x156c513\n0x156c51c"]
    BB4["Block 4\n0x156c51e\n0x156c51e"]
    BB5["Block 5\n0x156c520\n0x156c525"]
    BB6["Block 6\n0x156c527\n0x156c52b"]
    BB7["Block 7\n0x156c52d\n0x156c530"]
    BB8["Block 8\n0x156c53e\n0x156c55d"]
    BB9["Block 9\n0x156c55f\n0x156c567"]
    BB10["Block 10\n0x156c569\n0x156c56b"]
    BB11["Block 11\n0x156c583\n0x156c590"]
    BB12["Block 12\n0x156c56d\n0x156c577"]
    BB13["Block 13\n0x156c591\n0x156c5a1"]
    BB14["Block 14\n0x156c579\n0x156c581"]
    BB15["Block 15\n0x156c583\n0x156c590"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB9
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43b000 | 0x156c50c | 0 | 1 |
| 1 | 0x156c50f | 0x156c511 | 2 | 2 |
| 2 | 0x156c531 | 0x156c53c | 1 | 1 |
| 3 | 0x156c513 | 0x156c51c | 1 | 2 |
| 4 | 0x156c51e | 0x156c51e | 1 | 1 |
| 5 | 0x156c520 | 0x156c525 | 2 | 2 |
| 6 | 0x156c527 | 0x156c52b | 1 | 2 |
| 7 | 0x156c52d | 0x156c530 | 2 | 0 |
| 8 | 0x156c53e | 0x156c55d | 1 | 1 |
| 9 | 0x156c55f | 0x156c567 | 2 | 2 |
| 10 | 0x156c569 | 0x156c56b | 1 | 2 |
| 11 | 0x156c583 | 0x156c590 | 1 | 0 |
| 12 | 0x156c56d | 0x156c577 | 1 | 2 |
| 13 | 0x156c591 | 0x156c5a1 | 2 | 0 |
| 14 | 0x156c579 | 0x156c581 | 1 | 2 |
| 15 | 0x156c583 | 0x156c590 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `bVar6` | local | 3 |
| `iVar3` | local | 4 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `pbVar5` | local | 3 |
| `piVar2` | local | 3 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x718710, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156c500["thunk_FUN_0156c500"]
    FUN_00718710_callee["FUN_00718710"]
    thunk_FUN_0156c500 -->|"call"| FUN_00718710_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00718710` | `—` | `0x718710` | `0x156c544` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d6d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c500` | FUN_0156c500 | thunk_FUN_0156c500 | — | UNCONDITIONAL_JUMP | No | Yes |
