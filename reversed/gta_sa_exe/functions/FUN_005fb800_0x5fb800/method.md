# Function: `FUN_005fb800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb800` |
| **Signature** | `undefined FUN_005fb800(void)` |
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
    BB0["Block 0\n0x5fb800\n0x5fb804"]
    BB1["Block 1\n0x5fb806\n0x5fb80e"]
    BB2["Block 2\n0x5fb818\n0x5fb832"]
    BB3["Block 3\n0x5fb835\n0x5fb839"]
    BB4["Block 4\n0x5fb83b\n0x5fb83f"]
    BB5["Block 5\n0x5fb844\n0x5fb84b"]
    BB6["Block 6\n0x5fb84d\n0x5fb862"]
    BB7["Block 7\n0x5fb810\n0x5fb814"]
    BB8["Block 8\n0x5fb816\n0x5fb817"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb800 | 0x5fb804 | 0 | 1 |
| 1 | 0x5fb806 | 0x5fb80e | 2 | 2 |
| 2 | 0x5fb818 | 0x5fb832 | 1 | 1 |
| 3 | 0x5fb835 | 0x5fb839 | 2 | 2 |
| 4 | 0x5fb83b | 0x5fb83f | 1 | 1 |
| 5 | 0x5fb844 | 0x5fb84b | 2 | 2 |
| 6 | 0x5fb84d | 0x5fb862 | 1 | 0 |
| 7 | 0x5fb810 | 0x5fb814 | 1 | 2 |
| 8 | 0x5fb816 | 0x5fb817 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar3` | local | 3 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| call_arg | callee: (ram, 0x5f7350, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb800["FUN_005fb800"]
    FUN_0060d5b0_caller["FUN_0060d5b0"]
    FUN_0060d5b0_caller --> FUN_005fb800
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> FUN_005fb800
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fb800 -->|"call"| FUN_005f80d0_callee
    FUN_005f7350_callee["FUN_005f7350"]
    FUN_005fb800 -->|"call"| FUN_005f7350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060d5b0` | `—` | `0x60d5b0` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fb83f` | No | No |  |
| `FUN_005f7350` | `—` | `0x5f7350` | `0x5fb850` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d659` | FUN_0060d5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc9cb` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fceaf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd35f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492279` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
