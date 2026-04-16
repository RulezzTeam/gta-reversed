# Function: `FUN_004b2530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2530` |
| **Signature** | `undefined FUN_004b2530(void)` |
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
    BB0["Block 0\n0x4b2530\n0x4b253d"]
    BB1["Block 1\n0x4b2543\n0x4b2549"]
    BB2["Block 2\n0x4b2550\n0x4b255a"]
    BB3["Block 3\n0x4b255c\n0x4b2563"]
    BB4["Block 4\n0x4b2572\n0x4b2576"]
    BB5["Block 5\n0x4b2565\n0x4b2569"]
    BB6["Block 6\n0x4b256b\n0x4b256f"]
    BB7["Block 7\n0x4b253f\n0x4b2540"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB2
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2530 | 0x4b253d | 0 | 2 |
| 1 | 0x4b2543 | 0x4b2549 | 1 | 1 |
| 2 | 0x4b2550 | 0x4b255a | 2 | 2 |
| 3 | 0x4b255c | 0x4b2563 | 1 | 2 |
| 4 | 0x4b2572 | 0x4b2576 | 1 | 0 |
| 5 | 0x4b2565 | 0x4b2569 | 2 | 2 |
| 6 | 0x4b256b | 0x4b256f | 1 | 0 |
| 7 | 0x4b253f | 0x4b2540 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b24d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b2530["FUN_004b2530"]
    FUN_004b24d0_callee["FUN_004b24d0"]
    FUN_004b2530 -->|"call"| FUN_004b24d0_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_004b2530 -->|"call"| FUN_005f69b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b24d0` | `—` | `0x4b24d0` | `0x4b2536` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x4b2553` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c728` | — | — | DATA | No | Yes |
