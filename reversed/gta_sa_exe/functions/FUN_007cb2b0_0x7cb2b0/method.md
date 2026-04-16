# Function: `FUN_007cb2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cb2b0` |
| **Signature** | `undefined FUN_007cb2b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb2b0\n0x7cb2c1"]
    BB1["Block 1\n0x7cb2c3\n0x7cb2d5"]
    BB2["Block 2\n0x7cb2d7\n0x7cb2e9"]
    BB3["Block 3\n0x7cb314\n0x7cb328"]
    BB4["Block 4\n0x7cb2eb\n0x7cb312"]
    BB5["Block 5\n0x7cb332\n0x7cb33c"]
    BB6["Block 6\n0x7cb33e\n0x7cb357"]
    BB7["Block 7\n0x7cb375\n0x7cb37e"]
    BB8["Block 8\n0x7cb380\n0x7cb383"]
    BB9["Block 9\n0x7cb359\n0x7cb374"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cb2b0 | 0x7cb2c1 | 0 | 2 |
| 1 | 0x7cb2c3 | 0x7cb2d5 | 1 | 2 |
| 2 | 0x7cb2d7 | 0x7cb2e9 | 1 | 2 |
| 3 | 0x7cb314 | 0x7cb328 | 3 | 1 |
| 4 | 0x7cb2eb | 0x7cb312 | 1 | 1 |
| 5 | 0x7cb332 | 0x7cb33c | 2 | 2 |
| 6 | 0x7cb33e | 0x7cb357 | 1 | 2 |
| 7 | 0x7cb375 | 0x7cb37e | 1 | 1 |
| 8 | 0x7cb380 | 0x7cb383 | 2 | 0 |
| 9 | 0x7cb359 | 0x7cb374 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fad20, 8) |
| call_arg | callee: (ram, 0x8057b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x806990, 8) |
| call_arg | callee: (ram, 0x806be0, 8) |
| call_arg | callee: (ram, 0x805f40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x805820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cb2b0["FUN_007cb2b0"]
    FUN_007c8980_caller["FUN_007c8980"]
    FUN_007c8980_caller --> FUN_007cb2b0
    FUN_007fad20_callee["FUN_007fad20"]
    FUN_007cb2b0 -->|"call"| FUN_007fad20_callee
    FUN_008057b0_callee["FUN_008057b0"]
    FUN_007cb2b0 -->|"call"| FUN_008057b0_callee
    FUN_00806990_callee["FUN_00806990"]
    FUN_007cb2b0 -->|"call"| FUN_00806990_callee
    FUN_00806be0_callee["FUN_00806be0"]
    FUN_007cb2b0 -->|"call"| FUN_00806be0_callee
    FUN_00805f40_callee["FUN_00805f40"]
    FUN_007cb2b0 -->|"call"| FUN_00805f40_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_007cb2b0 -->|"call"| FUN_00805820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c8980` | `—` | `0x7c8980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fad20` | `—` | `0x7fad20` | `0x7cb2b0` | No | No |  |
| `FUN_008057b0` | `—` | `0x8057b0` | `0x7cb333` | No | No |  |
| `FUN_00806990` | `—` | `0x806990` | `0x7cb34d` | No | No |  |
| `FUN_00806be0` | `—` | `0x806be0` | `0x7cb363` | No | No |  |
| `FUN_00805f40` | `—` | `0x805f40` | `0x7cb369` | No | No |  |
| `FUN_00805820` | `—` | `0x805820` | `0x7cb376` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c898e` | FUN_007c8980 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7fad20` | FUN_007fad20 | FUN_007cb2b0 | — | UNCONDITIONAL_CALL | No | Yes |
