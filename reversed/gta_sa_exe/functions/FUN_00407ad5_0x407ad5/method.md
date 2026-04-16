# Function: `FUN_00407ad5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407ad5` |
| **Signature** | `undefined FUN_00407ad5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x407ad5\n0x407ade"]
    BB1["Block 1\n0x407ae4\n0x407af0"]
    BB2["Block 2\n0x407ae0\n0x407ae2"]
    BB3["Block 3\n0x407af3\n0x407afd"]
    BB4["Block 4\n0x407b00\n0x407b1f"]
    BB5["Block 5\n0x407b21\n0x407b2f"]
    BB6["Block 6\n0x407bb4\n0x407bb8"]
    BB7["Block 7\n0x407b35\n0x407b3c"]
    BB8["Block 8\n0x407b42\n0x407b4e"]
    BB9["Block 9\n0x407b3e\n0x407b40"]
    BB10["Block 10\n0x407b51\n0x407b57"]
    BB11["Block 11\n0x407b59\n0x407b5e"]
    BB12["Block 12\n0x407b60\n0x407b69"]
    BB13["Block 13\n0x407b6b\n0x407b70"]
    BB14["Block 14\n0x407b72\n0x407b82"]
    BB15["Block 15\n0x407bb4\n0x407bb8"]
    BB16["Block 16\n0x407b84\n0x407b89"]
    BB17["Block 17\n0x407b8b\n0x407b90"]
    BB18["Block 18\n0x407b92\n0x407ba2"]
    BB19["Block 19\n0x407bb4\n0x407bb8"]
    BB20["Block 20\n0x407ba4\n0x407bad"]
    BB21["Block 21\n0x407baf\n0x407bb3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB19
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB4
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB12
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407ad5 | 0x407ade | 0 | 2 |
| 1 | 0x407ae4 | 0x407af0 | 1 | 1 |
| 2 | 0x407ae0 | 0x407ae2 | 1 | 1 |
| 3 | 0x407af3 | 0x407afd | 2 | 2 |
| 4 | 0x407b00 | 0x407b1f | 2 | 2 |
| 5 | 0x407b21 | 0x407b2f | 1 | 2 |
| 6 | 0x407bb4 | 0x407bb8 | 1 | 0 |
| 7 | 0x407b35 | 0x407b3c | 2 | 2 |
| 8 | 0x407b42 | 0x407b4e | 1 | 1 |
| 9 | 0x407b3e | 0x407b40 | 1 | 1 |
| 10 | 0x407b51 | 0x407b57 | 2 | 2 |
| 11 | 0x407b59 | 0x407b5e | 2 | 1 |
| 12 | 0x407b60 | 0x407b69 | 2 | 2 |
| 13 | 0x407b6b | 0x407b70 | 1 | 2 |
| 14 | 0x407b72 | 0x407b82 | 1 | 2 |
| 15 | 0x407bb4 | 0x407bb8 | 1 | 0 |
| 16 | 0x407b84 | 0x407b89 | 3 | 2 |
| 17 | 0x407b8b | 0x407b90 | 1 | 2 |
| 18 | 0x407b92 | 0x407ba2 | 1 | 2 |
| 19 | 0x407bb4 | 0x407bb8 | 1 | 0 |
| 20 | 0x407ba4 | 0x407bad | 3 | 2 |
| 21 | 0x407baf | 0x407bb3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |
| `psVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00407ad5["FUN_00407ad5"]
    FUN_004019b9_caller["FUN_004019b9"]
    FUN_004019b9_caller --> FUN_00407ad5
    None_callee[""]
    FUN_00407ad5 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00407ad5 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00407ad5 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004019b9` | `—` | `0x4019b9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x407b2a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x407b7d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x407b9d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4019c9` | FUN_004019b9 | — | UNCONDITIONAL_CALL | Yes | Yes |
