# Function: `FUN_007f5d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5d20` |
| **Signature** | `undefined FUN_007f5d20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5d20\n0x7f5d32"]
    BB1["Block 1\n0x7f5d33\n0x7f5d47"]
    BB2["Block 2\n0x7f5d4d\n0x7f5d4d"]
    BB3["Block 3\n0x7f5d4f\n0x7f5d52"]
    BB4["Block 4\n0x7f5d5d\n0x7f5d63"]
    BB5["Block 5\n0x7f5d54\n0x7f5d59"]
    BB6["Block 6\n0x7f5d69\n0x7f5d69"]
    BB7["Block 7\n0x7f5d6f\n0x7f5d75"]
    BB8["Block 8\n0x7f5d79\n0x7f5d79"]
    BB9["Block 9\n0x7f5d7b\n0x7f5d83"]
    BB10["Block 10\n0x7f5d85\n0x7f5d9f"]
    BB11["Block 11\n0x7f5da1\n0x7f5da3"]
    BB12["Block 12\n0x7f5da9\n0x7f5dc9"]
    BB13["Block 13\n0x7f5dcb\n0x7f5dd2"]
    BB14["Block 14\n0x7f5dd4\n0x7f5ddd"]
    BB15["Block 15\n0x7f5deb\n0x7f5deb"]
    BB16["Block 16\n0x7f5df1\n0x7f5df9"]
    BB17["Block 17\n0x7f5df9\n0x7f5df9"]
    BB18["Block 18\n0x7f5dfb\n0x7f5e28"]
    BB19["Block 19\n0x7f5e2a\n0x7f5e2f"]
    BB20["Block 20\n0x7f5e2f\n0x7f5e2f"]
    BB21["Block 21\n0x7f5e31\n0x7f5e38"]
    BB22["Block 22\n0x7f5e3a\n0x7f5e40"]
    BB23["Block 23\n0x7f5e46\n0x7f5e73"]
    BB24["Block 24\n0x7f5e75\n0x7f5e96"]
    BB25["Block 25\n0x7f5e9c\n0x7f5ea5"]
    BB26["Block 26\n0x7f5ea7\n0x7f5eb0"]
    BB27["Block 27\n0x7f5eb6\n0x7f5ebd"]
    BB28["Block 28\n0x7f5ebf\n0x7f5ec8"]
    BB29["Block 29\n0x7f5ece\n0x7f5ed5"]
    BB30["Block 30\n0x7f5ed7\n0x7f5ee0"]
    BB31["Block 31\n0x7f5ee6\n0x7f5ee7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB2
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB8
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB20
    BB24 -->|"fallthrough"| BB15
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5d20 | 0x7f5d32 | 0 | 1 |
| 1 | 0x7f5d33 | 0x7f5d47 | 2 | 2 |
| 2 | 0x7f5d4d | 0x7f5d4d | 2 | 2 |
| 3 | 0x7f5d4f | 0x7f5d52 | 1 | 2 |
| 4 | 0x7f5d5d | 0x7f5d63 | 1 | 1 |
| 5 | 0x7f5d54 | 0x7f5d59 | 1 | 1 |
| 6 | 0x7f5d69 | 0x7f5d69 | 2 | 1 |
| 7 | 0x7f5d6f | 0x7f5d75 | 2 | 2 |
| 8 | 0x7f5d79 | 0x7f5d79 | 2 | 2 |
| 9 | 0x7f5d7b | 0x7f5d83 | 1 | 2 |
| 10 | 0x7f5d85 | 0x7f5d9f | 1 | 2 |
| 11 | 0x7f5da1 | 0x7f5da3 | 1 | 1 |
| 12 | 0x7f5da9 | 0x7f5dc9 | 3 | 1 |
| 13 | 0x7f5dcb | 0x7f5dd2 | 1 | 2 |
| 14 | 0x7f5dd4 | 0x7f5ddd | 1 | 1 |
| 15 | 0x7f5deb | 0x7f5deb | 3 | 2 |
| 16 | 0x7f5df1 | 0x7f5df9 | 1 | 1 |
| 17 | 0x7f5df9 | 0x7f5df9 | 2 | 2 |
| 18 | 0x7f5dfb | 0x7f5e28 | 1 | 1 |
| 19 | 0x7f5e2a | 0x7f5e2f | 1 | 1 |
| 20 | 0x7f5e2f | 0x7f5e2f | 2 | 2 |
| 21 | 0x7f5e31 | 0x7f5e38 | 1 | 2 |
| 22 | 0x7f5e3a | 0x7f5e40 | 1 | 1 |
| 23 | 0x7f5e46 | 0x7f5e73 | 2 | 1 |
| 24 | 0x7f5e75 | 0x7f5e96 | 1 | 1 |
| 25 | 0x7f5e9c | 0x7f5ea5 | 1 | 2 |
| 26 | 0x7f5ea7 | 0x7f5eb0 | 1 | 1 |
| 27 | 0x7f5eb6 | 0x7f5ebd | 2 | 2 |
| 28 | 0x7f5ebf | 0x7f5ec8 | 1 | 1 |
| 29 | 0x7f5ece | 0x7f5ed5 | 2 | 2 |
| 30 | 0x7f5ed7 | 0x7f5ee0 | 1 | 1 |
| 31 | 0x7f5ee6 | 0x7f5ee7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `iVar4` | local | 16 |
| `piVar1` | local | 5 |
| `uVar3` | local | 5 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x801b80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x801b80, 8) |
| call_arg | callee: (ram, 0x801b80, 8) |
| call_arg | callee: (ram, 0x801b80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f5d20["FUN_007f5d20"]
    FUN_007f5cb0_caller["FUN_007f5cb0"]
    FUN_007f5cb0_caller --> FUN_007f5d20
    FUN_007f7100_caller["FUN_007f7100"]
    FUN_007f7100_caller --> FUN_007f5d20
    None_callee[""]
    FUN_007f5d20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f5d20 --->|"indirect"| None_callee
    FUN_00801b80_callee["FUN_00801b80"]
    FUN_007f5d20 -->|"call"| FUN_00801b80_callee
    None_callee[""]
    FUN_007f5d20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f5d20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f5d20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f5d20 --->|"indirect"| None_callee
    FUN_00801b80_callee["FUN_00801b80"]
    FUN_007f5d20 -->|"call"| FUN_00801b80_callee
    FUN_00801b80_callee["FUN_00801b80"]
    FUN_007f5d20 -->|"call"| FUN_00801b80_callee
    FUN_00801b80_callee["FUN_00801b80"]
    FUN_007f5d20 -->|"call"| FUN_00801b80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f5cb0` | `—` | `0x7f5cb0` |
| `FUN_007f7100` | `—` | `0x7f7100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5d88` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5db6` | Yes | No |  |
| `FUN_00801b80` | `—` | `0x801b80` | `0x7f5dd5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5e0b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5e3d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5e57` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5e83` | Yes | No |  |
| `FUN_00801b80` | `—` | `0x801b80` | `0x7f5ea8` | No | No |  |
| `FUN_00801b80` | `—` | `0x801b80` | `0x7f5ec0` | No | No |  |
| `FUN_00801b80` | `—` | `0x801b80` | `0x7f5ed8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f5cb0` | FUN_007f5cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f72b5` | FUN_007f7100 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b8c` | — | FUN_007f5d20 | — | READ | Yes | Yes |
