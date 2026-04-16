# Function: `FUN_005dd910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd910` |
| **Signature** | `undefined FUN_005dd910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd910\n0x5dd91a"]
    BB1["Block 1\n0x5dd920\n0x5dd947"]
    BB2["Block 2\n0x5dd949\n0x5dd956"]
    BB3["Block 3\n0x5dd958\n0x5ddaab"]
    BB4["Block 4\n0x5ddab4\n0x5ddae6"]
    BB5["Block 5\n0x5ddae8\n0x5ddb55"]
    BB6["Block 6\n0x5ddaad\n0x5ddab3"]
    BB7["Block 7\n0x5dd91c\n0x5dd91f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd910 | 0x5dd91a | 0 | 2 |
| 1 | 0x5dd920 | 0x5dd947 | 1 | 2 |
| 2 | 0x5dd949 | 0x5dd956 | 1 | 1 |
| 3 | 0x5dd958 | 0x5ddaab | 2 | 2 |
| 4 | 0x5ddab4 | 0x5ddae6 | 1 | 2 |
| 5 | 0x5ddae8 | 0x5ddb55 | 1 | 0 |
| 6 | 0x5ddaad | 0x5ddab3 | 2 | 0 |
| 7 | 0x5dd91c | 0x5dd91f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dd780, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x40e120, 8) |
| call_arg | callee: (ram, 0x407be0, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x7320b0, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005dd910["FUN_005dd910"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_005dd910
    FUN_005dd780_callee["FUN_005dd780"]
    FUN_005dd910 -->|"call"| FUN_005dd780_callee
    thunk_FUN_004037eb_callee["thunk_FUN_004037eb"]
    FUN_005dd910 -->|"call"| thunk_FUN_004037eb_callee
    FUN_00407be0_callee["FUN_00407be0"]
    FUN_005dd910 -->|"call"| FUN_00407be0_callee
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_005dd910 -->|"call"| FUN_007316a0_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_005dd910 -->|"call"| FUN_00731850_callee
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_005dd910 -->|"call"| FUN_00731c80_callee
    FUN_007320b0_callee["FUN_007320b0"]
    FUN_005dd910 -->|"call"| FUN_007320b0_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_005dd910 -->|"call"| FUN_00731a00_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_005dd910 -->|"call"| FUN_007319c0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_005dd910 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_005dd910 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_005dd910 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_005dd910 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_005dd910 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_005dd910 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_005dd910 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_005dd910 -->|"call"| FUN_007f3ac0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005dd780` | `—` | `0x5dd780` | `0x5dd913` | No | No |  |
| `thunk_FUN_004037eb` | `—` | `0x40e120` | `0x5dd926` | No | Yes | FUN_004037eb |
| `FUN_00407be0` | `—` | `0x407be0` | `0x5dd92b` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x5dd930` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x5dd93a` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x5dd94e` | No | No |  |
| `FUN_007320b0` | `—` | `0x7320b0` | `0x5dd95f` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x5dd965` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x5dd96b` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x5dd977` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x5dd991` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x5dd9a9` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x5dd9c1` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x5dd9d9` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x5dd9f1` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x5dda0c` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x5dda24` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x5dda3c` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5dda50` | No | No |  |
| `FUN_00407bf0` | `—` | `0x407bf0` | `0x5dda55` | No | No |  |
| `FUN_005dd220` | `—` | `0x5dd220` | `0x5ddaa3` | No | No |  |
| `FUN_005dd220` | `—` | `0x5dd220` | `0x5ddadf` | No | No |  |
| `FUN_005dacc0` | `—` | `0x5dacc0` | `0x5ddb0f` | No | No |  |
| `FUN_005dacc0` | `—` | `0x5dacc0` | `0x5ddb1c` | No | No |  |
| `FUN_005dacc0` | `—` | `0x5dacc0` | `0x5ddb2a` | No | No |  |
| `FUN_005dacc0` | `—` | `0x5dacc0` | `0x5ddb38` | No | No |  |
| `FUN_005dabe0` | `—` | `0x5dabe0` | `0x5ddb47` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf8ea` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
